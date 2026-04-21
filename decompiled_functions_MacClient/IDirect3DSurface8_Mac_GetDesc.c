/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::GetDesc
 * Entry: 00020ec4
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::GetDesc(_D3DSURFACE_DESC*) */

undefined8 __thiscall
IDirect3DSurface8_Mac::GetDesc(IDirect3DSurface8_Mac *this,_D3DSURFACE_DESC *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 != 2) {
    if (iVar1 < 2) {
      if (0 < iVar1) {
        *(undefined4 *)param_1 = *(undefined4 *)(this + 0x28);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x1c);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x20);
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x2c);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(this + 0x30);
      }
    }
    else if (iVar1 < 4) {
      piVar2 = *(int **)(this + 0x24);
      if (piVar2 == (int *)0x0) {
        return 0xffffffff8876086c;
      }
      if (piVar2[7] == 0xde1) {
        uVar3 = (**(code **)(*piVar2 + 0xbc))(piVar2,0,param_1);
        return uVar3;
      }
    }
  }
  return 0;
}


