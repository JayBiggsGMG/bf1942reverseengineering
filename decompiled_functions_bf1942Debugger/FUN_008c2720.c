/*
 * Program: BF1942_r.exe
 * Function: FUN_008c2720
 * Entry: 008c2720
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_008c2720(int *param_1,int *param_2,undefined4 param_3,float *param_4,float param_5,float param_6
            ,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *in_ECX;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  double dVar10;
  float fStack00000024;
  float fVar11;
  float local_90 [5];
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float *local_68;
  float *local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined8 local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = (float *)(**(code **)(*in_ECX + 0x24))();
  local_50 = 0.0;
  local_68 = pfVar3 + 8;
  local_4c = 0.0;
  local_10 = *local_68;
  local_c = pfVar3[9];
  local_8 = pfVar3[10];
  local_64 = pfVar3;
  FUN_00847041();
  local_28 = 0.0;
  local_24 = 0.0;
  local_10 = *pfVar3;
  local_c = pfVar3[1];
  local_8 = pfVar3[2];
  FUN_00847041();
  pfVar7 = pfVar3 + 0xc;
  local_40 = 0.0;
  local_3c = 0.0;
  local_10 = *pfVar7;
  local_c = pfVar3[0xd];
  local_8 = pfVar3[0xe];
  FUN_00847041();
  local_20 = *param_4 * 3.0 + *pfVar7;
  local_1c = pfVar3[0xd];
  local_18 = param_4[1] * 3.0 + pfVar3[0xe];
  local_10 = *pfVar7;
  local_c = pfVar3[0xd];
  local_8 = pfVar3[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_10,&local_20,0xffff0000,0x3ccccccd);
  local_20 = local_28 * 3.0 + *pfVar7;
  local_1c = pfVar3[0xd];
  local_18 = local_24 * 3.0 + pfVar3[0xe];
  local_10 = *pfVar7;
  local_c = pfVar3[0xd];
  local_8 = pfVar3[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_10,&local_20,0xff00ff00,0x3ccccccd);
  local_20 = local_50 * 3.0 + *pfVar7;
  local_1c = pfVar3[0xd];
  local_18 = local_4c * 3.0 + pfVar3[0xe];
  local_10 = *pfVar7;
  local_c = pfVar3[0xd];
  local_8 = pfVar3[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_10,&local_20,0xff0000ff,0x3ccccccd);
  local_48 = 0.0;
  local_44 = 0.0;
  (**(code **)(*param_1 + 0x10))();
  FUN_00847041();
  fVar8 = (float10)FUN_005ae6e8();
  local_38 = (float)fVar8;
  local_60 = (float)((float10)local_48 * ((float10)1 / fVar8));
  local_5c = (float)((float10)local_44 * ((float10)1 / fVar8));
  if ((param_6 != 0.0) && (param_8 != param_6)) {
    param_7 = param_7 * -1.0;
  }
  fVar11 = -param_7;
  fVar8 = (float10)FUN_0056a7c2();
  local_34 = (float)fVar8;
  if (param_6 != 0.0) {
    fVar8 = (float10)thunk_FUN_004273cc();
    fVar9 = (float10)thunk_FUN_004273cc();
    fVar8 = (float10)FUN_007832fb(0,(float)fVar8,0x42b40000);
    if ((float10)(float)fVar9 <= fVar8 * (float10)_DAT_00d38000) {
      pfVar3 = (float *)(**(code **)(*param_2 + 0x20))();
      fVar2 = *pfVar3;
      iVar4 = (**(code **)(*param_2 + 0x20))();
      fVar1 = *(float *)(iVar4 + 0xc);
      param_2 = (int *)0x2;
      pfVar3 = local_90;
      iVar4 = (int)param_2;
      do {
        *pfVar3 = 0.0;
        iVar4 = iVar4 + -1;
        pfVar3[1] = 0.0;
        pfVar3 = pfVar3 + 2;
      } while (iVar4 != 0);
      pfVar3 = (float *)&local_30;
      pfVar7 = local_90;
      local_90[0] = local_28 * fVar2 + local_40;
      local_90[1] = local_24 * fVar2 + local_3c;
      fVar2 = local_24 * fVar1;
      local_30 = (double)CONCAT44(fVar2,(float)local_30);
      local_90[2] = local_28 * fVar1 + local_40;
      local_90[3] = fVar2 + local_3c;
      local_34 = 0.05;
      do {
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = 0.0;
        (**(code **)(*DAT_00c54448 + 0x50))(*pfVar7,pfVar7[1],&local_10);
        fVar1 = *pfVar7;
        *pfVar3 = 0.0;
        local_58 = (double)CONCAT44(local_58._4_4_,fVar1);
        local_58 = (double)CONCAT44(pfVar7[1],fVar1);
        local_78 = local_60 * 20.0 + *pfVar7;
        local_90[4] = local_78;
        local_7c = local_5c * 20.0 + pfVar7[1];
        param_7 = 0.0;
        local_74 = local_7c;
        do {
          puVar5 = (undefined4 *)FUN_008629e3(local_90 + 4,param_7);
          local_70 = *puVar5;
          local_6c = puVar5[1];
          local_20 = 0.0;
          local_1c = 0.0;
          local_18 = 0.0;
          (**(code **)(*DAT_00c54448 + 0x50))(local_70,local_6c);
          FUN_007832fb(0,local_20 * local_10 + local_1c * local_c + local_18 * local_8,0x3f800000);
          fVar8 = (float10)thunk_FUN_0049a0a8();
          if ((float10)*pfVar3 < fVar8 * (float10)_DAT_00d38010) {
            *pfVar3 = (float)(fVar8 * (float10)_DAT_00d38010);
          }
          param_7 = param_7 + local_34;
          local_10 = local_20;
          local_c = local_1c;
          local_8 = local_18;
        } while (param_7 < 1.0 != (param_7 == 1.0));
        pfVar3 = pfVar3 + 1;
        pfVar7 = pfVar7 + 2;
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
      pfVar3 = (float *)(**(code **)(*param_1 + 0x14))();
      local_58 = (double)((*pfVar3 * local_64[4] + pfVar3[1] * local_64[5] + pfVar3[2] * local_64[6]
                          ) * 1.0);
      dVar10 = fabs((double)fVar11);
      fVar8 = (float10)FUN_007832fb(0xc1200000,(float)local_58 / ((float)dVar10 * 30.0 + 1.0),
                                    0x41200000);
      FUN_008c241f();
      fVar9 = (float10)FUN_008aa343();
      fVar9 = ((float10)1.0 - fVar9) * (float10)20.0;
      fStack00000024 = (float)fVar9;
      if (fVar9 < (float10)2.0) {
        fStack00000024 = 2.0;
      }
      pfVar3 = (float *)(**(code **)(*param_1 + 0x14))();
      local_30 = (double)fStack00000024;
      dVar10 = fabs((double)(*local_68 * *pfVar3 + local_68[1] * pfVar3[1] + local_68[2] * pfVar3[2]
                            ));
      fVar9 = (float10)local_30 / ((float10)dVar10 * (float10)10.0 + (float10)1.0);
      if ((float10)param_5 <= fVar9) {
        fVar9 = (float10)param_5;
      }
      fVar1 = (float)(fVar9 * (float10)param_6 - (float10)local_38);
      local_30 = (double)(local_38 * 1.0);
      dVar10 = fabs((double)fVar1);
      uVar6 = 0x3f800000;
      fVar9 = (float10)FUN_007832fb(0xc1200000,(float)local_30 / ((float)dVar10 * 30.0 + 1.0),
                                    0x41200000);
      fVar9 = (float10)FUN_007832fb(0xbf800000,(float)(((float10)fVar1 - fVar9) * (float10)2.0),
                                    uVar6);
      param_6 = (float)fVar9;
      fVar8 = (float10)FUN_007832fb(0xbf800000,(float)(((float10)-fVar11 - fVar8) * (float10)1.0),
                                    0x3f800000);
      fVar11 = (float)fVar8;
      uVar6 = FUN_0084f2c2();
      thunk_FUN_00422159(uVar6,fVar11);
      goto LAB_008c2d5c;
    }
  }
  fVar11 = -local_34;
  uVar6 = FUN_0084f2c2();
  thunk_FUN_00422159(uVar6,fVar11);
  if (2.0 < local_38) {
    param_6 = 0.0;
  }
  else if (param_6 == 0.0) {
    param_6 = 1.0;
  }
LAB_008c2d5c:
  uVar6 = FUN_008c2408();
  thunk_FUN_00422159(uVar6,param_6);
  return 1;
}


