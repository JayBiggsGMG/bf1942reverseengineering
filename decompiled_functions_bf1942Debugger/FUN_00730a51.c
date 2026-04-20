/*
 * Program: BF1942_r.exe
 * Function: FUN_00730a51
 * Entry: 00730a51
 * Naming: address-based
 */


void FUN_00730a51(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *in_ECX;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 0x10);
  in_ECX[0x10] = bVar1;
  if (0x10 < bVar1) {
    in_ECX[0x10] = 0x10;
  }
  iVar3 = 0;
  if (in_ECX[0x10] != '\0') {
    puVar2 = in_ECX;
    do {
      *puVar2 = puVar2[param_1 - (int)in_ECX];
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)(uint)(byte)in_ECX[0x10]);
  }
  return;
}


