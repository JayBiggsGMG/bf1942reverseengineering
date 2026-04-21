// Function: FUN_00639530
// Address: 00639530


void FUN_00639530(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = (int)param_1 - (int)param_3;
    do {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = param_3[iVar1];
      }
      param_3 = param_3 + 1;
    } while (param_3 + iVar1 != param_2);
  }
  return;
}


