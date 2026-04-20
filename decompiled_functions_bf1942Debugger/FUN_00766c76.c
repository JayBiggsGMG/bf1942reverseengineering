/*
 * Program: BF1942_r.exe
 * Function: FUN_00766c76
 * Entry: 00766c76
 * Naming: address-based
 */


int FUN_00766c76(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  if (0 < *(short *)(in_ECX + 0x22)) {
    do {
      iVar2 = *(short *)(in_ECX + 0x2c) + iVar1;
      iVar3 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(*(int *)(in_ECX + 0x1c) + iVar2 * 4) = *(undefined4 *)(param_1 + iVar3);
    } while (iVar1 < *(short *)(in_ECX + 0x22));
  }
  iVar3 = (int)*(short *)(in_ECX + 0x20) * (int)*(short *)(in_ECX + 0x22);
  iVar1 = (int)(short)(*(short *)(in_ECX + 0x2c) + *(short *)(in_ECX + 0x22));
  *(short *)(in_ECX + 0x2c) = (short)(iVar1 % iVar3);
  return iVar1 / iVar3;
}


