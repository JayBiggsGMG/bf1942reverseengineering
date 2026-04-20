/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f56b
 * Entry: 0063f56b
 * Naming: address-based
 */


void FUN_0063f56b(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 local_9c [16];
  undefined4 local_5c [17];
  float local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_14 = in_ECX;
  thunk_FUN_0049c0f6("applyShadows",&DAT_00bfdeac);
  FUN_00695cfb();
  thunk_FUN_0049d9a2();
  thunk_FUN_0049d853();
  FUN_0063e7ca();
  FUN_0063e8d1();
  thunk_FUN_0049daf4();
  FUN_0063e9db();
  thunk_FUN_0049f2c2(3,3);
  thunk_FUN_0049eae5(2,3);
  thunk_FUN_0049eed2(2,3);
  thunk_FUN_0049eae5(2,0);
  FUN_0063eb4e();
  FUN_0063ecd2();
  local_10 = *(undefined4 **)(in_ECX + 4);
  if (local_10 != *(undefined4 **)(in_ECX + 8)) {
    pfVar9 = (float *)(local_10 + 9);
    do {
      if (*(char *)(pfVar9 + 1) != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*(int *)*local_10 + 0x5c))();
        puVar10 = local_9c;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_005b9588();
        thunk_FUN_0042aa27();
        puVar5 = (undefined4 *)(**(code **)(*param_2 + 0x60))();
        puVar10 = local_5c;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar10 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
        }
        FUN_005b9588();
        thunk_FUN_0042af0f(local_9c);
        uVar6 = (**(code **)(*(int *)*local_10 + 100))();
        thunk_FUN_0042af0f(uVar6);
        thunk_FUN_0042af0f(&DAT_00c568d8);
        FUN_00697d53();
        FUN_0063ee56();
        iVar8 = local_14;
        local_8 = (uint)*(byte *)(pfVar9 + -6);
        local_18 = (float)*(byte *)((int)pfVar9[-7] + 0x119) * 0.003921569 *
                   *(float *)(local_14 + 0x1c) * (float)local_8;
        iVar7 = (**(code **)(*param_2 + 0x5c))();
        fVar1 = *(float *)(iVar7 + 0x30) - pfVar9[-2];
        fVar2 = *(float *)(iVar7 + 0x34) - pfVar9[-1];
        fVar3 = *(float *)(iVar7 + 0x38) - *pfVar9;
        thunk_FUN_004273e3(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
        local_8 = (uint)*(byte *)(pfVar9 + -6);
        uVar4 = FUN_00921ea8();
        local_c._0_3_ = CONCAT12(uVar4,(undefined2)local_c);
        uVar4 = FUN_00921ea8();
        local_c._0_2_ = CONCAT11(uVar4,(undefined1)local_c);
        uVar4 = FUN_00921ea8();
        local_c = CONCAT31(local_c._1_3_,uVar4);
        uVar4 = FUN_00921ea8();
        local_c = CONCAT13(uVar4,(undefined3)local_c);
        FUN_0063ea41(local_c);
        (**(code **)(*param_1 + 0x78))(pfVar9 + 2,param_2,0);
        *(int *)(iVar8 + 0x40) = *(int *)(iVar8 + 0x40) + 1;
        in_ECX = local_14;
      }
      local_10 = local_10 + 0x13;
      pfVar9 = pfVar9 + 0x13;
    } while (local_10 != *(undefined4 **)(in_ECX + 8));
  }
  FUN_00695daa();
  thunk_FUN_0049c128();
  return;
}


