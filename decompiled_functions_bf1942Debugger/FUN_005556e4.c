/*
 * Program: BF1942_r.exe
 * Function: FUN_005556e4
 * Entry: 005556e4
 * Naming: address-based
 */


int FUN_005556e4(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    iVar3 = in_ECX + 0xa4;
    *(bool *)iVar3 = (float)*(byte *)(iVar2 + 0x36c) != 0.0;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      bVar1 = **(byte **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar3 = FUN_0057b9dd();
      *(bool *)(iVar3 + 0x36c) = (float)bVar1 != 0.0;
    }
    iVar3 = 0;
  }
  return iVar3;
}


