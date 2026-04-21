// Function: FUN_0066f3a0
// Address: 0066f3a0


void __fastcall FUN_0066f3a0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x83];
  *param_1 = &PTR_LAB_0091ab68;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)param_1[0x83] + 8))((int *)param_1[0x83]);
    param_1[0x83] = 0;
  }
  piVar1 = (int *)param_1[0x84];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x84] = 0;
  }
  return;
}


