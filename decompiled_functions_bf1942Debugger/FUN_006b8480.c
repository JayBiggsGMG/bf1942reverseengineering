/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8480
 * Entry: 006b8480
 * Naming: address-based
 */


undefined4 FUN_006b8480(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  for (iVar1 = (**(code **)(*in_ECX + 0x78))(); (iVar1 != 0 && (*(int *)(iVar1 + 0x48) != in_EDX));
      iVar1 = *(int *)(iVar1 + 0x54)) {
    *param_1 = *param_1 + 1;
  }
  return 1;
}


