// Function: FUN_00448270
// Address: 00448270


undefined4 FUN_00448270(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_00447180();
  if (cVar3 != '\0') {
    DAT_009a99d0 = 1;
    cVar3 = FUN_00441e40();
    if ((cVar3 != '\0') && (cVar3 = FUN_00444880(), cVar3 != '\0')) {
      FUN_005fb7b0(param_1);
      iVar4 = 0;
      iVar2 = DAT_00973268;
      while (iVar2 != 0) {
        piVar1 = &DAT_0097326c + iVar4;
        iVar4 = iVar4 + 1;
        iVar2 = *piVar1;
      }
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        (**(code **)(*(int *)(&DAT_00973268)[iVar4] + 0x18))();
      }
      return 1;
    }
  }
  return 0;
}


