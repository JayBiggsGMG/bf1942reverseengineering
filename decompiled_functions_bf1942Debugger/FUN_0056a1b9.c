/*
 * Program: BF1942_r.exe
 * Function: FUN_0056a1b9
 * Entry: 0056a1b9
 * Naming: address-based
 */


void FUN_0056a1b9(void)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if (*(int *)(in_ECX + 1000) != -1) {
    iVar1 = (**(code **)(*(int *)(in_ECX + 0x11c) + 0x14))(*(int *)(in_ECX + 1000));
    if (iVar1 != 0) {
      FUN_005b04f2(unaff_retaddr);
      if ((char)unaff_retaddr == '\0') {
        *(byte *)(in_ECX + 0x416) = *(byte *)(in_ECX + 0x416) & 0xdf;
      }
      else {
        *(byte *)(in_ECX + 0x416) = *(byte *)(in_ECX + 0x416) | 0x20;
      }
    }
  }
  return;
}


