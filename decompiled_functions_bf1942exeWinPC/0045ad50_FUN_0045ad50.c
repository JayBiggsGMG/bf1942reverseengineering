// Function: FUN_0045ad50
// Address: 0045ad50


void __fastcall FUN_0045ad50(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (DAT_0095f8d4 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb4))(param_1,param_2);
    }
  }
  return;
}


