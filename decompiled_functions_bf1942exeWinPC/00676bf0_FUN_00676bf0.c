// Function: FUN_00676bf0
// Address: 00676bf0


void __fastcall FUN_00676bf0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_LAB_0091b4a8;
  FUN_006767a0();
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[5] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_0045bb60(param_1[0xb]);
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return;
}


