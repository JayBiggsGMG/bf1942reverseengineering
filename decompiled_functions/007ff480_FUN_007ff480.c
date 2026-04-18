// Function: FUN_007ff480
// Address: 007ff480


void __fastcall FUN_007ff480(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_00947948;
  if (puVar1 != (undefined4 *)param_1[3]) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xc))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)param_1[3]);
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)param_1[3]) {
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[3]);
  }
  if (param_1[2] != 0) {
    FUN_0045bb60(param_1[2]);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_00947910;
  return;
}


