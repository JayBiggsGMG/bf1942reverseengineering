// Function: FUN_00480dd0
// Address: 00480dd0


undefined4 __fastcall FUN_00480dd0(int *param_1)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (-1 < param_1[1])) &&
     (param_1[1] < DAT_0097a0b8)) {
    FUN_00481d90();
    free((void *)param_1[4]);
    free((void *)param_1[5]);
    free((void *)param_1[8]);
    free((void *)param_1[9]);
    free((void *)param_1[0x32]);
    if ((FILE *)param_1[10] != (FILE *)0x0) {
      fclose((FILE *)param_1[10]);
    }
    if (param_1[0x10] != 0xffffffff) {
      shutdown(param_1[0x10],2);
      closesocket(param_1[0x10]);
    }
    FUN_00482650();
    FUN_00482650();
    FUN_00482650();
    if (param_1[0x40] != 0) {
      FUN_00482100();
    }
    if (param_1[0x3f] != 0) {
      iVar1 = FUN_0040fab0();
      if (iVar1 != 0) {
        FUN_004820b0();
        param_1[0x3f] = 0;
      }
    }
    DAT_0097a0bc = DAT_0097a0bc + -1;
    *param_1 = 0;
    FUN_00481db0();
    return 1;
  }
  return 0;
}


