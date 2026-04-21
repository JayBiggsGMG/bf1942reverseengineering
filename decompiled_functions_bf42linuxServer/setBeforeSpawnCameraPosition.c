// Original: setBeforeSpawnCameraPosition
// Cleaned: setBeforeSpawnCameraPosition
// Address: 0x080CC830


/* dice::bf::Setup::setBeforeSpawnCameraPosition(int, dice::ref2::Vec3 const&) */

void __thiscall dice::bf::Setup::setBeforeSpawnCameraPosition(Setup *this,int param_1,Vec3 *param_2)

{
  int iVar1;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  iVar1 = param_1 + -1;
  if (1 < iVar1) {
    iVar1 = 1;
  }
  *(undefined4 *)(this + iVar1 * 0xc + 0x254) = *(undefined4 *)param_2;
  *(undefined4 *)(this + iVar1 * 0xc + 600) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + iVar1 * 0xc + 0x25c) = *(undefined4 *)(param_2 + 8);
  return;
}

