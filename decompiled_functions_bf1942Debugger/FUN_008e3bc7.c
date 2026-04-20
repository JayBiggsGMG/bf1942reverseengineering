/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3bc7
 * Entry: 008e3bc7
 * Naming: address-based
 */


undefined1 FUN_008e3bc7(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_2 + 8);
  if (*(int **)(in_ECX + 0x14) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x78))(param_1,param_2,param_3);
    iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + 8);
    if (*(int *)(in_ECX + 8) <= iVar4) {
      fVar1 = ((float)*(int *)(in_ECX + 8) + *(float *)(param_2 + 0xc) / *(float *)(in_ECX + 0x18))
              - 2.0;
      if (fVar1 < (float)iVar4 == (fVar1 == (float)iVar4)) {
        return uVar2;
      }
      iVar3 = FUN_00921ea8();
      iVar4 = iVar4 - iVar3;
    }
    *(int *)(in_ECX + 8) = iVar4;
  }
  return uVar2;
}


