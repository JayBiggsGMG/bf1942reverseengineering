/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee864
 * Entry: 006ee864
 * Naming: address-based
 */


undefined4 FUN_006ee864(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  uVar2 = 0;
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(in_ECX + 0xc);
  }
  FUN_006ee681(uVar2,iVar1);
  if (in_ECX != iVar1) {
    FUN_0064d959(&stack0x00000004,in_ECX);
  }
  return 0;
}


