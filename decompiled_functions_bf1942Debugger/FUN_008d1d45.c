/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1d45
 * Entry: 008d1d45
 * Naming: address-based
 */


uint FUN_008d1d45(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = FUN_0089f45d(param_1,(int *)(in_ECX + 0x40));
  if ((char)uVar2 != '\0') {
    iVar4 = *(int *)(in_ECX + 0x40);
    iVar1 = *param_1;
    iVar3 = abs(param_1[2] - *(int *)(in_ECX + 0x48));
    iVar4 = abs(iVar1 - iVar4);
    uVar2 = (uint)(iVar3 + iVar4 <= *(int *)(in_ECX + 4));
  }
  return uVar2;
}


