/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getWeapon
 * Entry: 000de694
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getWeapon(int) */

undefined4 __thiscall dice::ref2::world::BFSoldier::getWeapon(BFSoldier *this,int param_1)

{
  ostream *poVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1 < 0) || (*(uint *)(this + 0x11c) <= (uint)param_1)) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    poVar1 = std::operator<<(aoStack_88,"getWeapon out of range, ");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1);
    poVar1 = std::operator<<(poVar1," size:");
    std::ostream::operator<<(poVar1,*(ulong *)(this + 0x11c));
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  return *(undefined4 *)(*(int *)(this + 0x118) + param_1 * 4);
}


