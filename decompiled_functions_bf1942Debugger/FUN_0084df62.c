/*
 * Program: BF1942_r.exe
 * Function: FUN_0084df62
 * Entry: 0084df62
 * Naming: address-based
 */


void FUN_0084df62(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = FUN_007fec36(0x48);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_007fec36(8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0;
      *puVar2 = &PTR_LAB_00ba8800;
    }
    FUN_008b39ff(1,puVar2,*(undefined4 *)(in_ECX + 8));
  }
  FUN_0084b93a();
  return;
}


