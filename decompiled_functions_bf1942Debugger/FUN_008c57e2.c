/*
 * Program: BF1942_r.exe
 * Function: FUN_008c57e2
 * Entry: 008c57e2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_008c57e2(int *param_1,int *param_2,undefined4 param_3,float *param_4,float param_5,float param_6
            ,float param_7,float param_8)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  double dVar9;
  float fVar10;
  float local_94 [5];
  float local_80;
  float *local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float *local_5c;
  undefined8 local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined8 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = (float *)(**(code **)(*in_ECX + 0x24))();
  local_50 = 0.0;
  local_7c = pfVar2 + 8;
  local_4c = 0.0;
  local_10 = *local_7c;
  local_c = pfVar2[9];
  local_8 = pfVar2[10];
  local_5c = pfVar2;
  FUN_00847041();
  local_2c = 0.0;
  local_28 = 0.0;
  local_10 = *pfVar2;
  local_c = pfVar2[1];
  local_8 = pfVar2[2];
  FUN_00847041();
  pfVar6 = pfVar2 + 0xc;
  local_40 = 0.0;
  local_3c = 0.0;
  local_10 = *pfVar6;
  local_c = pfVar2[0xd];
  local_8 = pfVar2[0xe];
  FUN_00847041();
  local_20 = *param_4 * 3.0 + *pfVar6;
  local_1c = pfVar2[0xd];
  local_18 = param_4[1] * 3.0 + pfVar2[0xe];
  local_10 = *pfVar6;
  local_c = pfVar2[0xd];
  local_8 = pfVar2[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_10,&local_20,0xffff0000,0x3ccccccd);
  local_20 = local_2c * 3.0 + *pfVar6;
  local_1c = pfVar2[0xd];
  local_18 = local_28 * 3.0 + pfVar2[0xe];
  local_10 = *pfVar6;
  local_c = pfVar2[0xd];
  local_8 = pfVar2[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_10,&local_20,0xff00ff00,0x3ccccccd);
  local_20 = local_50 * 3.0 + *pfVar6;
  local_1c = pfVar2[0xd];
  local_18 = local_4c * 3.0 + pfVar2[0xe];
  local_10 = *pfVar6;
  local_c = pfVar2[0xd];
  local_8 = pfVar2[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_10,&local_20,0xff0000ff,0x3ccccccd);
  local_48 = 0.0;
  local_44 = 0.0;
  (**(code **)(*param_1 + 0x10))();
  FUN_00847041();
  fVar7 = (float10)FUN_005ae6e8();
  local_38 = (float)fVar7;
  local_74 = (float)((float10)local_48 * ((float10)1 / fVar7));
  local_70 = (float)((float10)local_44 * ((float10)1 / fVar7));
  if ((param_6 != 0.0) && (param_8 != param_6)) {
    param_7 = param_7 * -1.0;
  }
  fVar7 = (float10)FUN_0056a7c2();
  fVar10 = (float)fVar7;
  if ((param_6 == 0.0) ||
     (fVar7 = (float10)thunk_FUN_004273cc(), (float10)_DAT_00d380f0 * (float10)30.0 < fVar7)) {
    uVar5 = FUN_0084f2c2();
    thunk_FUN_00422159(uVar5,fVar10);
    fVar7 = (float10)thunk_FUN_004273cc();
    if (fVar7 <= (float10)2.0) {
      if (param_6 == 0.0) {
        param_6 = 1.0;
      }
    }
    else {
      param_6 = 0.0;
    }
  }
  else {
    local_24 = 20.0;
    pfVar2 = (float *)(**(code **)(*param_2 + 0x20))();
    fVar1 = *pfVar2;
    iVar3 = (**(code **)(*param_2 + 0x20))();
    fVar10 = *(float *)(iVar3 + 0xc);
    param_2 = (int *)0x2;
    pfVar2 = local_94;
    iVar3 = (int)param_2;
    do {
      *pfVar2 = 0.0;
      iVar3 = iVar3 + -1;
      pfVar2[1] = 0.0;
      pfVar2 = pfVar2 + 2;
    } while (iVar3 != 0);
    pfVar2 = (float *)&local_34;
    pfVar6 = local_94;
    local_94[0] = local_2c * fVar1 + local_40;
    local_94[1] = local_28 * fVar1 + local_3c;
    fVar1 = local_28 * fVar10;
    local_34 = (double)CONCAT44(fVar1,(float)local_34);
    local_94[2] = local_2c * fVar10 + local_40;
    local_94[3] = fVar1 + local_3c;
    local_78 = 0.05;
    do {
      local_10 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      (**(code **)(*DAT_00c54448 + 0x50))(*pfVar6,pfVar6[1],&local_10);
      fVar10 = *pfVar6;
      *pfVar2 = 0.0;
      local_58 = (double)CONCAT44(local_58._4_4_,fVar10);
      local_58 = (double)CONCAT44(pfVar6[1],fVar10);
      local_64 = local_74 * 20.0 + *pfVar6;
      local_94[4] = local_64;
      local_80 = local_70 * 20.0 + pfVar6[1];
      param_4 = (float *)0x0;
      local_60 = local_80;
      do {
        puVar4 = (undefined4 *)FUN_008629e3(local_94 + 4,param_4);
        local_6c = *puVar4;
        local_68 = puVar4[1];
        local_20 = 0.0;
        local_1c = 0.0;
        local_18 = 0.0;
        (**(code **)(*DAT_00c54448 + 0x50))(local_6c,local_68);
        FUN_007832fb(0,local_20 * local_10 + local_1c * local_c + local_18 * local_8,0x3f800000);
        fVar7 = (float10)thunk_FUN_0049a0a8();
        if ((float10)*pfVar2 < fVar7 * (float10)_DAT_00d38100) {
          *pfVar2 = (float)(fVar7 * (float10)_DAT_00d38100);
        }
        param_4 = (float *)((float)param_4 + local_78);
        local_10 = local_20;
        local_c = local_1c;
        local_8 = local_18;
      } while ((float)param_4 < 1.0 != ((float)param_4 == 1.0));
      pfVar2 = pfVar2 + 1;
      pfVar6 = pfVar6 + 2;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x14))();
    local_58 = (double)((*pfVar2 * local_5c[4] + pfVar2[1] * local_5c[5] + pfVar2[2] * local_5c[6])
                       * 1.0);
    dVar9 = fabs((double)param_7);
    fVar7 = (float10)FUN_007832fb(0xc1200000,(float)local_58 / ((float)dVar9 * 30.0 + 1.0),
                                  0x41200000);
    FUN_008c241f();
    fVar8 = (float10)FUN_008aa343();
    fVar8 = ((float10)1.0 - fVar8) * (float10)local_24;
    local_24 = (float)fVar8;
    if (fVar8 < (float10)2.0) {
      local_24 = 2.0;
    }
    pfVar2 = (float *)(**(code **)(*param_1 + 0x14))();
    local_34 = (double)local_24;
    dVar9 = fabs((double)(*local_7c * *pfVar2 + local_7c[1] * pfVar2[1] + local_7c[2] * pfVar2[2]));
    fVar8 = (float10)local_34 / ((float10)dVar9 * (float10)10.0 + (float10)1.0);
    if ((float10)param_5 <= fVar8) {
      fVar8 = (float10)param_5;
    }
    fVar10 = (float)(fVar8 * (float10)param_6 - (float10)local_38);
    local_34 = (double)(local_38 * 1.0);
    dVar9 = fabs((double)fVar10);
    uVar5 = 0x3f800000;
    fVar8 = (float10)FUN_007832fb(0xc1200000,(float)local_34 / ((float)dVar9 * 30.0 + 1.0),
                                  0x41200000);
    fVar8 = (float10)FUN_007832fb(0xbf800000,(float)(((float10)fVar10 - fVar8) * (float10)2.0),uVar5
                                 );
    param_6 = (float)fVar8;
    fVar10 = -(float)((fVar7 - (float10)param_7) * (float10)1.0);
    uVar5 = FUN_0084f2c2();
    thunk_FUN_00422159(uVar5,fVar10);
  }
  uVar5 = FUN_008c2408();
  thunk_FUN_00422159(uVar5,param_6);
  return 1;
}


