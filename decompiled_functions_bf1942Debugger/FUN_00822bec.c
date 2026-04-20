/*
 * Program: BF1942_r.exe
 * Function: FUN_00822bec
 * Entry: 00822bec
 * Naming: address-based
 */


void FUN_00822bec(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 6) {
    puVar2 = (undefined4 *)(in_ECX + 0xa4 + param_1 * 0x18);
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = param_3;
      puVar2 = puVar2 + 1;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xa4 + (param_2 + param_1 * 6) * 4) = param_3;
  }
  return;
}


