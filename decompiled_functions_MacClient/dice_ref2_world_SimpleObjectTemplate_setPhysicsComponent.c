/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::setPhysicsComponent
 * Entry: 0019b510
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::setPhysicsComponent(dice::ref2::world::IObject*) const
    */

void dice::ref2::world::SimpleObjectTemplate::setPhysicsComponent(IObject *param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,"Should not set PhysicsComponent but PhysicsNodeComponent!");
  Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return;
}


