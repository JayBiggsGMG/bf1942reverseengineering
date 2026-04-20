/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c010
 * Entry: 0064c010
 * Naming: address-based
 */


undefined4 FUN_0064c010(int param_1,undefined1 *param_2)

{
  int iVar1;
  int in_ECX;
  
  FUN_0064bba8(&param_1,param_1);
  if (param_1 == *(int *)(in_ECX + 8)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 3) {
    *param_2 = *(undefined1 *)(param_1 + 0x50);
    return 1;
  }
  if (iVar1 == 2) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (*(int *)(param_1 + 0x4c) != 1) {
        return 0;
      }
LAB_0064c05d:
      *param_2 = 1;
      return 1;
    }
  }
  else {
    if (iVar1 != 1) {
      return 1;
    }
    if (*(float *)(param_1 + 0x48) != 0.0) {
      if (*(float *)(param_1 + 0x48) != 1.0) {
        return 0;
      }
      goto LAB_0064c05d;
    }
  }
  *param_2 = 0;
  return 1;
}


