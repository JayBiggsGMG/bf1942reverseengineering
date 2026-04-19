// Function: FUN_00609240
// Address: 00609240


void __fastcall FUN_00609240(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    param_1[10] = param_1[9];
    DAT_009c9504 = 1;
    iVar1 = 5;
    do {
      (*(code *)*param_1)();
      Sleep(100);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *param_1 = 0;
  return;
}


