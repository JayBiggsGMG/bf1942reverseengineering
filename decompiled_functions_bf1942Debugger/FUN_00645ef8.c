/*
 * Program: BF1942_r.exe
 * Function: FUN_00645ef8
 * Entry: 00645ef8
 * Naming: address-based
 */


void FUN_00645ef8(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(in_ECX + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
    iVar3 = *(int *)(in_ECX + 0x24) - iVar2;
    iVar2 = iVar2 + 1;
    *(float *)(iVar1 + 0x94) =
         *(float *)(in_ECX + 0x2c) - (float)(iVar3 + -1) * *(float *)(in_ECX + 0x30);
  }
  return;
}


