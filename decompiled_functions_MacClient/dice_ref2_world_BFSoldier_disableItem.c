/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::disableItem
 * Entry: 000db820
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::disableItem(char) */

void __thiscall dice::ref2::world::BFSoldier::disableItem(BFSoldier *this,char param_1)

{
  int iVar1;
  int *piVar2;
  ostream *this_00;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if ((param_1 < 1) || (*(int *)(*(int *)(this + 0x4c) + 0x314) <= (int)param_1)) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    this_00 = std::operator<<(aoStack_88,"disableItem(), wrong index:");
    std::ostream::operator<<(this_00,(int)param_1);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 0x3bc) + param_1 * 4);
    if (iVar1 != -1) {
      piVar2 = (int *)getWeaponFromId(this,iVar1);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
      if (piVar2 == (int *)0x0) {
        *(undefined4 *)(*(int *)(this + 0x3bc) + param_1 * 4) = 0xffffffff;
      }
      else {
        if (piVar2[0x14] != 0) {
          (**(code **)(*(int *)this + 0x7c))(this,piVar2);
        }
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49c);
        }
        (**(code **)(*piVar2 + 0x28))();
      }
    }
  }
  return;
}


