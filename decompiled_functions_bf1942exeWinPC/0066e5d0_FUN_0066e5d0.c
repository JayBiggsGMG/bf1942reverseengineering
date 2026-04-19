// Function: FUN_0066e5d0
// Address: 0066e5d0


void __fastcall FUN_0066e5d0(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_LAB_0091aad0;
  if (param_1[0x10] != 0) {
    FUN_0045bb60(param_1[0x10]);
    param_1[0x10] = 0;
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)param_1[0xf] + 8))((int *)param_1[0xf]);
    param_1[0xf] = 0;
    param_1[0x27] = 0xffffffff;
  }
  piVar1 = (int *)param_1[0x2b];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x2b] = 0;
  }
  return;
}


