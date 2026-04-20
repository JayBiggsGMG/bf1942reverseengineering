/*
 * Program: BF1942_r.exe
 * Function: FUN_0066138a
 * Entry: 0066138a
 * Naming: address-based
 */


float * FUN_0066138a(void)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0065d12d();
    pfVar3 = (float *)(in_ECX + 0xa4);
    *pfVar3 = (float)*(int *)(iVar1 + 0x74) * 0.003921569;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar1 = FUN_0065d12d();
      uVar2 = FUN_00921ea8();
      *(undefined4 *)(iVar1 + 0x74) = uVar2;
      FUN_00713e7a();
    }
    pfVar3 = (float *)0x0;
  }
  return pfVar3;
}


