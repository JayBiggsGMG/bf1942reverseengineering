/*
 * Program: BF1942_r.exe
 * Function: FUN_008f721f
 * Entry: 008f721f
 * Naming: address-based
 */


undefined4 FUN_008f721f(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_ECX;
  
  iVar1 = FUN_009005e8();
  if (iVar1 != 0) {
    iVar1 = FUN_009005de();
    if (iVar1 != 0) {
      puVar2 = *(undefined1 **)(in_ECX + 8);
      *puVar2 = 0;
      goto LAB_008f7254;
    }
  }
  puVar2 = *(undefined1 **)(in_ECX + 8);
  *puVar2 = 1;
LAB_008f7254:
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}


