// Function: FUN_00676010
// Address: 00676010


void __fastcall FUN_00676010(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0091b320;
  param_1[1] = &PTR_LAB_0091b310;
  FUN_006758d0();
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[6] = 0;
  }
  if (param_1[0xc] != 0) {
    FUN_0045bb60(param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}


