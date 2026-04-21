// Function: FUN_0046f4c0
// Address: 0046f4c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046f4c0(undefined4 param_1)

{
  int iVar1;
  
  _DAT_00977778 = param_1;
  _DAT_00977924 = &DAT_00973948;
  DAT_009778f8 = FUN_0046f1b0;
  _DAT_009778fc = FUN_0046f220;
  _DAT_00977900 = &LAB_0046f340;
  _DAT_00977904 = &LAB_0046f400;
  _DAT_00977910 = &LAB_0046f410;
  _DAT_00977914 = &LAB_0046f330;
  if (DAT_00977790 == 0) {
    if (DAT_00977788 == 0) goto LAB_0046f52a;
  }
  else {
    if (DAT_00977788 != 0) {
      FUN_0046ee20();
      goto LAB_0046f551;
    }
LAB_0046f52a:
    iVar1 = FUN_0046ee60();
    if (iVar1 != 0) goto LAB_0046f551;
  }
  (*DAT_00977908)(&DAT_00977780,0x10,0,&DAT_008c3846,0);
LAB_0046f551:
  if (DAT_00977788 != 0) {
    return;
  }
  FUN_0045acf0();
  return;
}


