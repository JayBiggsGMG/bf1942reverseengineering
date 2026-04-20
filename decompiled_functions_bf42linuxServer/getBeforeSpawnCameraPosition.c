// Original: getBeforeSpawnCameraPosition
// Cleaned: getBeforeSpawnCameraPosition
// Address: 0x080CC800


/* dice::bf::Setup::getBeforeSpawnCameraPosition(int) const */

Setup * __thiscall dice::bf::Setup::getBeforeSpawnCameraPosition(Setup *this,int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  iVar1 = param_1 + -1;
  if (1 < iVar1) {
    iVar1 = 1;
  }
  return this + iVar1 * 0xc + 0x254;
}

