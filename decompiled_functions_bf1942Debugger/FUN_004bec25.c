/*
 * Program: BF1942_r.exe
 * Function: FUN_004bec25
 * Entry: 004bec25
 * Naming: address-based
 */


void FUN_004bec25(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (*(uint *)(param_5 + 0x18) < 0x10) {
    param_5 = param_5 + 4;
  }
  else {
    param_5 = *(int *)(param_5 + 4);
  }
  if (*(uint *)(param_4 + 0x18) < 0x10) {
    param_4 = param_4 + 4;
  }
  else {
    param_4 = *(int *)(param_4 + 4);
  }
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    param_3 = param_3 + 4;
  }
  else {
    param_3 = *(int *)(param_3 + 4);
  }
  uVar1 = FUN_004c33e9(param_3,param_4,param_5,in_ECX[5],in_ECX[3],in_ECX[2],in_ECX[1],0);
  *in_ECX = uVar1;
  return;
}


