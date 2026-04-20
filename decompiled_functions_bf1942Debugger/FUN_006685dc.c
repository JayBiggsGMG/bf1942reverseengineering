/*
 * Program: BF1942_r.exe
 * Function: FUN_006685dc
 * Entry: 006685dc
 * Naming: address-based
 */


undefined4 FUN_006685dc(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    uVar2 = **(undefined1 **)(in_ECX + 0x24);
    uVar3 = **(undefined1 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar4 = FUN_006af5c9();
    *(undefined1 *)(iVar4 + 7) = uVar2;
    *(undefined1 *)(iVar4 + 6) = uVar1;
    *(undefined1 *)(iVar4 + 8) = uVar3;
  }
  return 0;
}


