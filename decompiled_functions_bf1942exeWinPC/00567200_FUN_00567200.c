// Function: FUN_00567200
// Address: 00567200


void __fastcall FUN_00567200(uint param_1)

{
  undefined4 *puVar1;
  
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x80))(-(uint)(param_1 != 4) & param_1);
  }
  while ((puVar1 = *(undefined4 **)(param_1 + 0x124), puVar1 != (undefined4 *)0x0 &&
         (*(int *)(param_1 + 0x128) - (int)puVar1 >> 2 != 0))) {
    (**(code **)(*(int *)*puVar1 + 0x18))();
  }
  FUN_004a1650();
  return;
}


