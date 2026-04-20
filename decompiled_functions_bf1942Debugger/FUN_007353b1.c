/*
 * Program: BF1942_r.exe
 * Function: FUN_007353b1
 * Entry: 007353b1
 * Naming: address-based
 */


int FUN_007353b1(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  undefined4 in_EDX;
  int *piVar6;
  float10 fVar7;
  undefined4 extraout_var;
  undefined1 *puVar8;
  undefined4 extraout_var_00;
  undefined4 *puVar9;
  undefined1 local_68 [4];
  int *local_64;
  int *local_60;
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  float local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  thunk_FUN_0042a31f(0);
  iVar5 = *DAT_00c285d4;
  uVar2 = (**(code **)(*param_1 + 0x6c))(local_68,0,0,0);
  (**(code **)(iVar5 + 0x34))(uVar2);
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  pfVar3 = (float *)thunk_FUN_0046e4f4(local_4c,in_EDX);
  param_1 = (int *)0x0;
  local_40 = *pfVar3 * 10000.0;
  local_24 = pfVar3[1] * 10000.0;
  local_20 = pfVar3[2] * 10000.0;
  piVar6 = local_64;
  local_28 = local_40;
  do {
    if (piVar6 == local_60) {
      thunk_FUN_0042cf41();
      return (int)param_1;
    }
    puVar8 = local_4c;
    (**(code **)(*(int *)*piVar6 + 0x34))(puVar8);
    pfVar3 = (float *)thunk_FUN_0046e4f4(puVar8,extraout_var_00);
    local_18 = pfVar3[1];
    local_1c = *pfVar3;
    local_14 = pfVar3[2];
    fVar7 = (float10)(**(code **)(*(int *)*piVar6 + 0x44))();
    local_10 = (float)fVar7;
    fVar7 = (float10)thunk_FUN_004273e3(local_1c * local_1c +
                                        local_18 * local_18 + local_14 * local_14);
    if ((fVar7 < (float10)local_10 == (fVar7 == (float10)local_10)) &&
       (cVar1 = FUN_00734dd3(local_10,&local_8), cVar1 != '\0')) {
      piVar4 = (int *)(**(code **)(*(int *)*piVar6 + 0x24))(0x492fe0fe,0x492fe0fe);
      if ((piVar4 == (int *)0x0) || (iVar5 = (**(code **)(*piVar4 + 8))(0xb54616fc), iVar5 == 0)) {
LAB_0073550c:
        cVar1 = FUN_00734dd3(0x40400000,&local_8);
        if ((cVar1 == '\0') || ((param_1 != (int *)0x0 && (local_c <= local_8)))) goto LAB_0073559f;
      }
      else {
        puVar9 = &local_34;
        pfVar3 = &local_28;
        (**(code **)(*(int *)*piVar6 + 0x3c))();
        cVar1 = FUN_00734fd9(extraout_var,pfVar3,puVar9);
        if (cVar1 == '\0') goto LAB_0073550c;
        pfVar3 = (float *)thunk_FUN_0046e4f4(local_58,&local_34);
        local_8 = (local_40 * *pfVar3 + local_24 * pfVar3[1] + local_20 * pfVar3[2]) /
                  (local_40 * local_40 + local_24 * local_24 + local_20 * local_20);
        if ((param_1 != (int *)0x0) && (local_c <= local_8)) goto LAB_0073559f;
      }
      param_1 = (int *)*piVar6;
      local_c = local_8;
    }
LAB_0073559f:
    piVar6 = piVar6 + 1;
  } while( true );
}


