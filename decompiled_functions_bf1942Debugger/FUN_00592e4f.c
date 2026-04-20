/*
 * Program: BF1942_r.exe
 * Function: FUN_00592e4f
 * Entry: 00592e4f
 * Naming: address-based
 */


void FUN_00592e4f(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x68] = 0;
  iVar2 = 0x65;
  in_ECX[0x69] = 0;
  puVar1 = in_ECX;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *in_ECX;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


