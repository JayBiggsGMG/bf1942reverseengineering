// Function: FUN_0066fc30
// Address: 0066fc30


void __fastcall FUN_0066fc30(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x15];
  *param_1 = &PTR_LAB_0091aba0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)param_1[0x15] + 8))((int *)param_1[0x15]);
    param_1[0x15] = 0;
  }
  piVar1 = (int *)param_1[0x16];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x16] = 0;
  }
  return;
}


