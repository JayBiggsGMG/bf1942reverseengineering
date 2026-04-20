/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee496
 * Entry: 008ee496
 * Naming: address-based
 */


undefined4 FUN_008ee496(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x20);
  }
  if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x40) + 0x5c))(param_1);
    iVar1 = FUN_00921ea8();
    if (*(int *)(in_ECX + 0x3c) == iVar1) {
      uVar3 = *(undefined4 *)(in_ECX + 0x28);
      goto LAB_008ee527;
    }
  }
  pfVar2 = (float *)FUN_008ff322();
  if ((((*pfVar2 <= *param_3) || (*(float *)(in_ECX + 0x34) + *param_3 <= *pfVar2)) ||
      (pfVar2[1] <= param_3[1])) || (*(float *)(in_ECX + 0x38) + param_3[1] <= pfVar2[1])) {
    *(undefined1 *)(in_ECX + 0x45) = 0;
    uVar3 = *(undefined4 *)(in_ECX + 0x20);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0x45) = 1;
  }
LAB_008ee527:
  *(undefined4 *)(in_ECX + 0x2c) = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


