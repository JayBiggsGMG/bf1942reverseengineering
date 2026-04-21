/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getWeaponFromId
 * Entry: 000de5a4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getWeaponFromId(int) */

undefined8 __thiscall dice::ref2::world::BFSoldier::getWeaponFromId(BFSoldier *this,int param_1)

{
  undefined8 uVar1;
  ostream *this_00;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  piVar4 = *(int **)(this + 0x118);
  lVar2 = 0;
  piVar3 = piVar4 + *(int *)(this + 0x11c);
  while( true ) {
    if (piVar4 == piVar3) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      this_00 = std::operator<<(aoStack_88,"getWeaponFromId not found:");
      std::ostream::operator<<(this_00,param_1);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
      return 0;
    }
    if (param_1 == *(int *)(*piVar4 + 0x48)) break;
    piVar4 = piVar4 + 1;
    lVar2 = lVar2 + 1;
  }
  uVar1 = (**(code **)(*(int *)this + 0x178))(this,lVar2);
  return uVar1;
}


