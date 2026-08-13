# When NOT to use a pattern


// that hashtag is useful
## Factory Method 

## refuse when: 
there are only one or two simple types and object creation does not need to be hidden

## Instead: 
use a normal constructor directly.
For example, if the game only has one simple Enemy type, creating a factory just to call makeEnemy adds an extra class and another layer of code

## Testability cost:
an unnecessary factory adds another thing to test. Instead of testing the constructor directly, tests may have to go through the factory first. If the factory does not provide useful breakpoints, this makes the code testing more complicated


## Singleton

## refuse when: 
a system such as an AudioManager does not need to be globally unique

## Instead: 
create the AudioManager normally and pass it to the systems that need it through their constructors.

## Testability cost:
a Singleton is shared global state. If one test changes the volume, that state can affect the next test. This can make tests depend on which test ran first.


## Facade
## refuse when: 
the subsystem is already simple and the facade would only forward calls

## Instead: 
let the caller use the subsystem directly.
For example, if loading a resource only requires one simple function call, creating a facade around that function adds an unnecessary class.

## Testability cost: 
an unnecessary facade creates another layer that needs to be tested and maintained. The test now has to deal with both the facade and the subsystem even though the facade is doing anything.


## Visitor 
## refuse when: 
new entity types are added frequently

## Instead: 
use normal virtual functions on the base Entity class where the behaviour already belong to all entity
For example, if the game frequently adds new types such as Rat, Goblin, and Dragon, I would prefer a virtual render() or takeDamage() function on Entity instead of using a Visitor.

## Testability cost: 
every new entity type requires every Visitor to be updated. If the game has DescribeVisitor, TotalHpVisitor, and RenderVisitor, adding a new Dragon means adding visit(Dragon&) to all three visitors. This increases the amount of code that needs to be changed and tested.