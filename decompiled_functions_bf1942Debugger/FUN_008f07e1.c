/*
 * Program: BF1942_r.exe
 * Function: FUN_008f07e1
 * Entry: 008f07e1
 * Naming: address-based
 */


void FUN_008f07e1(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  float10 fVar3;
  
  if (*(char *)(in_ECX + 0x28) == '\0') {
    puVar2 = (undefined4 *)(param_2 + 8);
    fVar3 = (float10)FUN_008f0423(param_1,puVar2,param_3,param_4);
    *(float *)(param_2 + 0xc) = (float)fVar3;
    *puVar2 = *puVar2;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    fVar3 = (float10)FUN_008f0423(param_1,(float *)(param_2 + 8),param_3,param_4);
    *(float *)(param_2 + 8) = (float)fVar3;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  return;
}


