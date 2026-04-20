/*
 * Program: BF1942_r.exe
 * Function: FUN_00730093
 * Entry: 00730093
 * Naming: address-based
 */


void FUN_00730093(int param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x164) != '\0') && (iVar1 = *(int *)(in_ECX + 0x100), iVar1 != 0)) {
    *(undefined4 *)(param_1 + 8) = 3;
    param_2 = (*(float *)(param_1 + 0xc) / param_2) * (float)(*(int *)(iVar1 + 0x9c) + -10) + 10.0;
    *(float *)(param_1 + 0xc) = param_2;
    FUN_00730007(&param_1);
    FUN_006dab76(param_1,param_2);
  }
  return;
}


