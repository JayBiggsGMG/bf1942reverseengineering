/*
 * Program: BF1942_r.exe
 * Function: FUN_005ac8e0
 * Entry: 005ac8e0
 * Naming: address-based
 */


void FUN_005ac8e0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*DAT_00c06104 + 0xb0))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x24))(0xeaa654fb,0xeaa654fb);
    if (iVar2 != 0) {
      (**(code **)(*DAT_00c3ada8 + 0x14))();
    }
    iVar2 = (**(code **)(*in_ECX + 0x24))(0x7b0fc3fd,0x7b0fc3fd);
    if (iVar2 != 0) {
      (**(code **)(*DAT_00c3ada8 + 0x1c))();
    }
  }
  return;
}


