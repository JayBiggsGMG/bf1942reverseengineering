/*
 * Program: BF1942_r.exe
 * Function: FUN_00714d6e
 * Entry: 00714d6e
 * Naming: address-based
 */


void FUN_00714d6e(int param_1,int param_2)

{
  int in_ECX;
  
  (**(code **)(*DAT_00c5444c + 0x1c))
            (*(int *)(in_ECX + 0x20) + param_1,*(int *)(in_ECX + 0x24) + param_2);
  return;
}


