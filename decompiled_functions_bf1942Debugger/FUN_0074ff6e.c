/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ff6e
 * Entry: 0074ff6e
 * Naming: address-based
 */


int FUN_0074ff6e(void)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  iVar2 = FUN_0074fdc7();
  uVar3 = (uint3)(iVar2 - 1U >> 8);
  if (uVar1 < iVar2 - 1U) {
    *(uint *)(in_ECX + 0x10) = uVar1 + 1;
    iVar2 = CONCAT31(uVar3,1);
  }
  else {
    iVar2 = (uint)uVar3 << 8;
  }
  return iVar2;
}


