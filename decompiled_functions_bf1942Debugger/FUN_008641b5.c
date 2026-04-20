/*
 * Program: BF1942_r.exe
 * Function: FUN_008641b5
 * Entry: 008641b5
 * Naming: address-based
 */


int FUN_008641b5(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_EDX;
  int iVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 local_c4 [12];
  undefined1 local_b8 [12];
  undefined1 local_ac [16];
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  int *local_44;
  float local_3c;
  float local_38;
  float local_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = 0;
  if (param_1 == 0) {
    if (param_4 == (int *)0x0) {
      iVar5 = -1;
    }
    else {
      FUN_00861129();
      local_20 = FUN_0085fa99();
      fVar1 = (*(float *)(*(int *)(in_EDX + 0xc) + 0x18) + *(float *)(*(int *)(in_EDX + 0xc) + 0x1c)
              ) * 0.5;
      if (0 < local_20) {
        do {
          puVar2 = (undefined4 *)FUN_0085fab0(iVar5);
          local_1c = 0.0;
          local_8c = *puVar2;
          local_18 = 0.0;
          uStack_88 = puVar2[1];
          local_14 = 0.0;
          pfVar4 = &local_1c;
          uStack_84 = puVar2[2];
          puVar2 = &local_8c;
          (**(code **)(*param_4 + 0x24))(puVar2,pfVar4);
          thunk_FUN_0046e39e(puVar2,pfVar4);
          local_10 = 0.0;
          pfVar4 = &local_10;
          local_c = 0.0;
          local_8 = 0.0;
          uVar3 = FUN_0085face(iVar5);
          (**(code **)(*param_4 + 0x24))(uVar3,pfVar4);
          thunk_FUN_0046e40e(uVar3,pfVar4);
          pfVar4 = &local_74;
          local_9c = local_8 * fVar1;
          puVar7 = local_b8;
          local_74 = local_10 * fVar1 + local_1c;
          fStack_70 = local_c * fVar1 + local_18;
          fStack_6c = local_9c + local_14;
          local_5c = local_74;
          local_58 = fStack_70;
          local_54 = fStack_6c;
          (**(code **)(*local_30 + 0x18))(puVar7,pfVar4);
          pfVar4 = (float *)thunk_FUN_0046e4f4(puVar7,pfVar4);
          local_2c = *pfVar4;
          local_28 = pfVar4[1];
          local_24 = pfVar4[2];
          fVar6 = (float10)thunk_FUN_004273e3(local_2c * local_2c +
                                              local_28 * local_28 + local_24 * local_24);
          local_3c = (float)fVar6;
          local_78 = local_8 * 5.0;
          local_98 = local_1c - local_10 * 5.0;
          fStack_94 = local_18 - local_c * 5.0;
          fStack_90 = local_14 - local_78;
          local_68 = local_98;
          local_64 = fStack_94;
          local_60 = fStack_90;
          uVar3 = (**(code **)(*param_3 + 0x18))();
          thunk_FUN_0046e4f4(local_c4,uVar3);
          fVar6 = (float10)thunk_FUN_00428c37();
          fVar6 = (float10)thunk_FUN_004273e3((float)fVar6);
          local_38 = (float)fVar6;
          fVar6 = (float10)FUN_0085fb0a(iVar5);
          local_34 = (float)fVar6;
          fVar6 = (float10)FUN_0085faec(iVar5);
          local_50 = (float)((float10)local_3c * (float10)0.3 + fVar6 + (float10)local_34 +
                            (float10)local_38);
          local_4c = iVar5;
          FUN_008619fc(local_ac,&local_50);
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_20);
      }
      iVar5 = *(int *)(*local_44 + 0x10);
      FUN_00861c77();
    }
  }
  else {
    iVar5 = -(uint)(param_4 != (int *)0x0);
  }
  return iVar5;
}


