/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5f12
 * Entry: 008f5f12
 * Naming: address-based
 */


void FUN_008f5f12(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
    if (*(char *)(in_ECX + 0xc) == '\0') {
LAB_008f5f67:
      *(undefined1 *)(in_ECX + 0xc) = 1;
      goto LAB_008f5f6b;
    }
  }
  else {
    if (*(char *)(in_ECX + 0xc) == '\0') {
LAB_008f5f49:
      fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
      if (fVar3 != (float10)0.0) goto LAB_008f5f67;
    }
    else {
      fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
      if (fVar3 != (float10)0.0) {
        if (*(char *)(in_ECX + 0xc) != '\0') goto LAB_008f5f71;
        goto LAB_008f5f49;
      }
      *(undefined1 *)(in_ECX + 0xc) = 0;
    }
LAB_008f5f6b:
    if (*(char *)(in_ECX + 0xc) == '\0') {
      uVar1 = 0;
      goto LAB_008f5f84;
    }
  }
LAB_008f5f71:
  uVar1 = FUN_008eadbd();
LAB_008f5f84:
  uVar2 = FUN_008eada8(uVar1);
  FUN_00908463(param_1,in_ECX,*(undefined4 *)(in_ECX + 4),param_3,param_4,uVar2,uVar1);
  FUN_008ffb39(param_1,in_ECX + 0x10,param_3,param_4);
  return;
}


