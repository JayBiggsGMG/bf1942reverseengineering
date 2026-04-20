/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacGetTextureBinding
 * Entry: 000203c8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacGetTextureBinding(unsigned long) */

undefined4 __thiscall
IDirect3DDevice8_Mac::MacGetTextureBinding(IDirect3DDevice8_Mac *this,ulong param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0xd28);
  uVar2 = 0;
  if (param_1 == 0x806f) {
    uVar2 = *(undefined4 *)(this + iVar1 * 0x10c + 0x4b4);
  }
  else if ((int)param_1 < 0x806f) {
    if (param_1 == 0xde1) {
      uVar2 = *(undefined4 *)(this + iVar1 * 0x10c + 0x4b0);
    }
    else if (((int)param_1 < 0xde1) && (0xddf < (int)param_1)) {
      uVar2 = *(undefined4 *)(this + iVar1 * 0x10c + 0x4ac);
    }
  }
  else if (param_1 == 0x8513) {
    uVar2 = *(undefined4 *)(this + iVar1 * 0x10c + 0x4b8);
  }
  return uVar2;
}


