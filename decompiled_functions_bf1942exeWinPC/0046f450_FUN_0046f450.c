// Function: FUN_0046f450
// Address: 0046f450


void FUN_0046f450(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_009778f8 == 0) {
    return;
  }
  if (DAT_00977790 == 0) {
    if (DAT_00977788 != 0) goto LAB_0046f479;
  }
  else if (DAT_00977788 != 0) {
    FUN_0046ee20();
    return;
  }
  iVar1 = FUN_0046ee60();
  if (iVar1 != 0) {
    return;
  }
LAB_0046f479:
  (*DAT_00977908)(&DAT_00977780,0xe,param_2,param_1,0);
  return;
}


