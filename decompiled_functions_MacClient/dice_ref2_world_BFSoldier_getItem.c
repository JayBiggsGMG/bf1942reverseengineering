/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getItem
 * Entry: 000db9b4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getItem(int) */

ulonglong __thiscall dice::ref2::world::BFSoldier::getItem(BFSoldier *this,int param_1)

{
  int iVar1;
  ulonglong uVar2;
  int *piVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1 < 1) || (*(uint *)(this + 0x3c0) <= (uint)param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    iVar1 = *(int *)(*(int *)(this + 0x3bc) + param_1 * 4);
    if (iVar1 != -1) {
      piVar3 = (int *)getWeaponFromId(this,iVar1);
      if (piVar3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      if ((uVar2 & 0xffffffff) == 0) {
        std::string::string(asStack_c0,"");
        std::string::string(asStack_b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
        std::operator<<(aoStack_88,"getItem() child not found");
        Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_b4);
        std::string::~string(asStack_c0);
      }
    }
  }
  return uVar2;
}


