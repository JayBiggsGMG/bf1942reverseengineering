/*
 * Program: BF1942_r.exe
 * Function: FUN_004d16f2
 * Entry: 004d16f2
 * Naming: address-based
 */


void FUN_004d16f2(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x108);
  iVar2 = FUN_004d2a3a();
  if (iVar2 == 0) {
    FUN_004d271f();
    return;
  }
  if (iVar1 != *(int *)(in_ECX + 0x108)) {
    FUN_004d136d();
  }
  if (iVar2 == 1) {
    FUN_004d271f();
    *(undefined4 *)(in_ECX + 0xc) = 4;
    FUN_004d1347(0);
  }
  return;
}


