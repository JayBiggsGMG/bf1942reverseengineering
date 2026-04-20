/*
 * Program: BF1942_r.exe
 * Function: FUN_005f8174
 * Entry: 005f8174
 * Naming: address-based
 */


bool FUN_005f8174(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  if (((*(byte *)(in_ECX[4] + 5) & 2) != 0) && (*(int *)(in_ECX[4] + 0x5c) != 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x5c))(1);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x5c))(1);
      iVar1 = (**(code **)(*piVar2 + 0x18))();
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*in_ECX + 0x58))(1);
        return iVar1 != 0;
      }
    }
  }
  return false;
}


