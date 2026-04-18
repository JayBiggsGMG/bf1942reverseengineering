// Function: FUN_007a90e0
// Address: 007a90e0


void __fastcall FUN_007a90e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_LAB_0093a6a0;
  if ((undefined4 *)param_1[3] == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)param_1[3];
  }
  puStack_4 = param_1;
  if (piVar3 != (int *)param_1[3]) {
    do {
      if ((int *)piVar3[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[2] + 8))(1);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[3]);
  }
  *param_1 = &PTR_LAB_0093a660;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_00936514;
  return;
}


