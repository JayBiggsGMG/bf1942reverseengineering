/*
 * Program: BF1942_r.exe
 * Function: FUN_007c42b6
 * Entry: 007c42b6
 * Naming: address-based
 */


void FUN_007c42b6(void)

{
  short *psVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  psVar1 = (short *)(in_ECX + 4);
  do {
    *psVar1 = (short)iVar2 + 2;
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 4;
  } while (iVar2 < 0xfffe);
  *(undefined2 *)(in_ECX + 0x7fff4) = 0;
  *(undefined4 *)(in_ECX + 0x7fff8) = 1;
  *(undefined4 *)(in_ECX + 0x7fffc) = 0xffff;
  return;
}


