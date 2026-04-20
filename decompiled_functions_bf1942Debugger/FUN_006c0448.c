/*
 * Program: BF1942_r.exe
 * Function: FUN_006c0448
 * Entry: 006c0448
 * Naming: address-based
 */


uint FUN_006c0448(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  puVar1 = (uint *)FUN_006bfe18(local_8,&stack0x00000004);
  uVar2 = *puVar1;
  if (uVar2 == *(uint *)(in_ECX + 0x2c)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)*(int *)(uVar2 + 0x10) >> 8),
                     *(undefined1 *)(*(int *)(uVar2 + 0x10) + 0xb0));
  }
  return uVar2;
}


