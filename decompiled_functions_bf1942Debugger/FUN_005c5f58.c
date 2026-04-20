/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5f58
 * Entry: 005c5f58
 * Naming: address-based
 */


void FUN_005c5f58(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x78))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (iVar1 != 0) {
      (**(code **)(*DAT_00c06104 + 0x54))();
    }
  }
  return;
}


