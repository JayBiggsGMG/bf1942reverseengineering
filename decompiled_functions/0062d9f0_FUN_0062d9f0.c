// Function: FUN_0062d9f0
// Address: 0062d9f0


void __fastcall FUN_0062d9f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0xd] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x27] = 0;
  if (param_1[0x25] != 0) {
    FUN_0045bb60(param_1[0x25]);
  }
  piVar3 = param_1 + 0x24;
  iVar2 = 9;
  do {
    piVar1 = piVar3 + -1;
    piVar3 = piVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1[0x16] != 0) {
    FUN_0045bb60(param_1[0x16]);
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  if (param_1[0x12] != 0) {
    FUN_0045bb60(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  if ((int *)*param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0062dacb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*param_1 + 4))();
    return;
  }
  return;
}


