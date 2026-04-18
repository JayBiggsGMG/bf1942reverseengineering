// Function: FUN_007a5940
// Address: 007a5940


void __fastcall FUN_007a5940(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_LAB_0093a0c0;
  if (DAT_00a8bd78 != 0) {
    puVar2 = *(undefined4 **)(DAT_00a8bd78 + 4);
    piVar1 = (int *)(DAT_00a8bd78 + 8);
    if (puVar2 != (undefined4 *)*piVar1) {
      do {
        (**(code **)(*(int *)*puVar2 + 4))(param_1);
        puVar2 = puVar2 + 1;
      } while (puVar2 != (undefined4 *)*piVar1);
    }
  }
  FUN_007cd880();
  return;
}


