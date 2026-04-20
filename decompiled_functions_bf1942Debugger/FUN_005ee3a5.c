/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee3a5
 * Entry: 005ee3a5
 * Naming: address-based
 */


void FUN_005ee3a5(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 0x1fc))) {
    *(undefined4 *)
     (*(int *)(*(int *)(in_ECX + 0x1e8) + (*(int *)(in_ECX + 500) + param_2) * 4) + 0x84) = param_1;
  }
  return;
}


