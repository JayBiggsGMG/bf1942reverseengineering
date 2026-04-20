/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setBeforeSpawnCameraPosition
 * Entry: 005dc2c0
 * Naming: semantic
 */


/* dice::bf::Setup::setBeforeSpawnCameraPosition(int, dice::ref2::Vec3 const&) */

void __thiscall dice::bf::Setup::setBeforeSpawnCameraPosition(Setup *this,int param_1,Vec3 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  iVar3 = param_1 + -1;
  if (1 < iVar3) {
    iVar3 = 1;
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + iVar3 * 0xc + 0x338) = *(undefined4 *)param_2;
  *(undefined4 *)(this + iVar3 * 0xc + 0x33c) = uVar1;
  *(undefined4 *)(this + iVar3 * 0xc + 0x340) = uVar2;
  return;
}


