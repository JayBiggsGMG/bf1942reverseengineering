/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperWeapon::execute
 * Entry: 006f5ef4
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperWeapon::execute(dice::bf::ai::Bot*, __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::BAPWrapperWeapon::execute
          (BAPWrapperWeapon *this,undefined8 param_2_00,undefined1 *param_2,undefined1 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 == 1) {
    dVar3 = (double)(**(code **)(**(int **)(*(int *)(this + 0x20) + 8) + 0x70))();
    *(float *)(*(int *)(this + 0x1c) + 8) = (float)dVar3;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(*(int *)(this + 0x20) + 8) + 0x34))();
    *(undefined4 *)(*(int *)(this + 0x18) + 8) = *(undefined4 *)*puVar2;
  }
  else {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Unknown valueId");
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  *param_2 = 1;
  if (this[0x24] == (BAPWrapperWeapon)0x0) {
    *param_4 = 1;
  }
  else {
    *param_4 = 0;
  }
  return 1;
}


