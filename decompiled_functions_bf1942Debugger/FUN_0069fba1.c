/*
 * Program: BF1942_r.exe
 * Function: FUN_0069fba1
 * Entry: 0069fba1
 * Naming: address-based
 */


void FUN_0069fba1(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (*(int *)(in_ECX + 8) == 0) {
    local_10 = in_ECX;
    iVar2 = FUN_0069f2a8();
    *(int *)(in_ECX + 0x2c) = iVar2;
    local_c = (undefined4 *)thunk_FUN_00494ed3(iVar2 << 5);
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      _vector_constructor_iterator_(local_c,0x20,iVar2,(_func_void_ptr_void_ptr *)&LAB_0069faba);
    }
    *(undefined4 **)(in_ECX + 0x30) = local_c;
    uVar3 = FUN_0069f0eb(*(undefined4 *)(in_ECX + 0x2c));
    *(undefined4 *)(in_ECX + 8) = uVar3;
    local_8 = *(undefined4 **)(param_2 + 4);
    if (local_8 != *(undefined4 **)(param_2 + 8)) {
      do {
        puVar1 = local_c;
        puVar4 = local_8;
        puVar6 = local_c;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar2 = *(int *)(param_1 + 4);
        pfVar5 = (float *)(local_c[4] * 0x10 + iVar2);
        local_28 = *pfVar5;
        local_24 = pfVar5[1];
        local_20 = pfVar5[2];
        pfVar5 = (float *)(local_c[5] * 0x10 + iVar2);
        local_1c = *pfVar5;
        local_18 = pfVar5[1];
        local_14 = pfVar5[2];
        local_40 = local_1c - local_28;
        pfVar5 = (float *)(local_c[6] * 0x10 + iVar2);
        local_3c = local_18 - local_24;
        local_34 = *pfVar5;
        local_c = local_c + 8;
        local_30 = pfVar5[1];
        local_2c = pfVar5[2];
        local_38 = local_14 - local_20;
        local_4c = local_34 - local_1c;
        local_48 = local_30 - local_18;
        local_44 = local_2c - local_14;
        thunk_FUN_0042ae15(&local_4c,&local_40);
        thunk_FUN_0042be2c();
        puVar1[3] = 0;
        local_8 = local_8 + 8;
        *(undefined4 **)(*(int *)(local_10 + 8) + *(int *)(local_10 + 4) * 4) = puVar1;
        *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 1;
      } while (local_8 != *(undefined4 **)(param_2 + 8));
    }
  }
  return;
}


