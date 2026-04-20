/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::GetPrivateData
 * Entry: 00022e88
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::GetPrivateData(_GUID const&, void*, unsigned long*) */

undefined8 IDirect3DVolumeTexture8_Mac::GetPrivateData(_GUID *param_1,void *param_2,ulong *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff8876086c;
  }
  else {
    puVar4 = (undefined4 *)*piVar1;
    puVar5 = puVar4 + piVar1[1] * 2;
    for (; puVar4 != puVar5; puVar4 = puVar4 + 2) {
      iVar3 = _memcmp(param_2,(void *)*puVar4,0x10);
      if (iVar3 == 0) {
        *param_3 = puVar4[1];
        return 0;
      }
    }
    uVar2 = 0xffffffff88760866;
  }
  return uVar2;
}


