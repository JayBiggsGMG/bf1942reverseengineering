// Function: FUN_007a8170
// Address: 007a8170


void __fastcall FUN_007a8170(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_0093a474;
  if ((undefined4 *)param_1[7] == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)param_1[7];
  }
  puStack_4 = param_1;
  if (piVar3 != (int *)param_1[7]) {
    do {
      if ((int *)piVar3[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[2] + 4))(1);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[7]);
  }
  *param_1 = &PTR_LAB_0093a458;
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&puStack_4,uVar2,puVar1);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_LAB_00937818;
  DAT_00a8c654 = DAT_00a8c654 + 1;
  *param_1 = &PTR_LAB_00937810;
  return;
}


