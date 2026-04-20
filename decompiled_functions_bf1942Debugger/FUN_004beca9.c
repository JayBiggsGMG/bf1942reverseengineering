/*
 * Program: BF1942_r.exe
 * Function: FUN_004beca9
 * Entry: 004beca9
 * Naming: address-based
 */


void FUN_004beca9(undefined4 param_1,int param_2)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    FUN_004c242b(param_2,in_ECX[6],in_ECX[4],in_ECX[1],0);
  }
  return;
}


