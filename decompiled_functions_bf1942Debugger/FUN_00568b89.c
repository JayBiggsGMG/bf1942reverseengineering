/*
 * Program: BF1942_r.exe
 * Function: FUN_00568b89
 * Entry: 00568b89
 * Naming: address-based
 */


undefined4 FUN_00568b89(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0057bbe5(param_1);
  if ((cVar1 != '\0') && (iVar2 = (**(code **)(*param_1 + 8))(0xc4c5), iVar2 == 0)) {
    return 1;
  }
  return 0;
}


