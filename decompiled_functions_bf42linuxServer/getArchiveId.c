// Original: getArchiveId
// Cleaned: getArchiveId
// Address: 0x080C1C00


/* dice::bf::Setup::getArchiveId(int) */

undefined4 __thiscall dice::bf::Setup::getArchiveId(Setup *this,int param_1)

{
  undefined4 uVar1;
  
  if ((-1 < param_1) ||
     (uVar1 = 0xffffffff, param_1 <= (*(int *)(this + 0x3d4) - *(int *)(this + 0x3d0) >> 2) + -1)) {
    uVar1 = *(undefined4 *)(param_1 * 4 + *(int *)(this + 0x3d0));
  }
  return uVar1;
}

