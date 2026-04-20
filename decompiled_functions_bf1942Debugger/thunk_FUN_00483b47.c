/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00483b47
 * Entry: 00409caa
 * Naming: address-based
 */


undefined4 thunk_FUN_00483b47(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = thunk_FUN_004828c8();
  if (cVar2 != '\0') {
    DAT_00c549c0 = 1;
    cVar2 = thunk_FUN_0047032a();
    if ((cVar2 != '\0') && (cVar2 = thunk_FUN_00474a0d(), cVar2 != '\0')) {
      FUN_0068b2a9(param_1,1,1);
      iVar3 = 0;
      iVar1 = DAT_00c1d618;
      while (iVar1 != 0) {
        iVar3 = iVar3 + 1;
        iVar1 = (&DAT_00c1d618)[iVar3];
      }
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        (**(code **)(*(int *)(&DAT_00c1d618)[iVar3] + 0x18))();
      }
      return 1;
    }
  }
  return 0;
}


