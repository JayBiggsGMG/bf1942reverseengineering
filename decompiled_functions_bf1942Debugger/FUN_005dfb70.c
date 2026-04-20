/*
 * Program: BF1942_r.exe
 * Function: FUN_005dfb70
 * Entry: 005dfb70
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005dfb70(float param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  int *in_ECX;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float local_84 [16];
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
  float *local_14;
  float local_10;
  int local_c;
  float *local_8;
  
  piVar6 = in_ECX + -0x57;
  local_8 = (float *)FUN_0057b6bd();
  iVar3 = (**(code **)((int)*local_8 + 0x3c))();
  local_c = (**(code **)(*piVar6 + 0x3c))();
  fVar10 = (float10)(**(code **)((int)*local_8 + 0x44))();
  fVar10 = fVar10 * (float10)1.2;
  local_14 = (float *)0x0;
  local_10 = (float)fVar10;
  if (param_1 == 0.0) {
    piVar6 = in_ECX + 0x16;
    piVar8 = param_2;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar8 = piVar8 + 1;
    }
    FUN_005def5a(local_c);
    goto LAB_005e051b;
  }
  iVar7 = in_ECX[2];
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  _DAT_00c4cb60 = _DAT_00c4cb60 + param_1;
  if (iVar7 == 3) {
    local_8 = (float *)0x0;
    iVar3 = (**(code **)(**(int **)(in_ECX[-0x43] + 0x4c) + 0xc))();
    if (iVar3 == 0x9493) {
      pfVar9 = (float *)in_ECX[-0x43];
      pfVar4 = local_14;
LAB_005dfc60:
      local_8 = pfVar9;
    }
    else {
      pfVar4 = (float *)thunk_FUN_004202ba();
      if (((pfVar4 != (float *)0x0) &&
          (local_14 = (float *)(**(code **)((int)*pfVar4 + 0x10))(), local_14 != (float *)0x0)) &&
         (iVar3 = (**(code **)(*(int *)local_14[0x13] + 0xc))(), pfVar9 = local_14, iVar3 == 0x9493)
         ) goto LAB_005dfc60;
    }
    local_10 = (float)in_ECX[-0x44];
    thunk_FUN_0042aa27();
    if (local_8 == (float *)0x0) {
      uVar5 = thunk_FUN_0041d2fd();
      thunk_FUN_004a1f85(uVar5);
      if ((char)in_ECX[0x49] != '\0') {
        thunk_FUN_0046e299((int)local_10 + 0x274);
      }
      iVar3 = *piVar6;
    }
    else {
      if (pfVar4 != (float *)0x0) {
        iVar3 = (**(code **)((int)*pfVar4 + 0xa0))();
        if (iVar3 == -1) {
          if (((uint)local_8[1] & 1) != 0) {
            FUN_0056dfa9(param_1);
          }
        }
        else {
          uVar12 = 0;
          uVar11 = 0;
          uVar5 = (**(code **)((int)*pfVar4 + 0xa0))(0,0);
          FUN_0056a0bd(uVar5,uVar11,uVar12);
          FUN_0056dfa9(param_1);
          FUN_0056a0bd(0xffffffff,0,0);
        }
      }
      iVar7 = in_ECX[0x49];
      pfVar4 = local_8 + 0x153;
      pfVar9 = local_84;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar9 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar9 = pfVar9 + 1;
      }
      if ((char)iVar7 != '\0') {
        thunk_FUN_0046e299((int)local_10 + 0x274);
      }
      iVar3 = in_ECX[-0x57];
    }
    uVar5 = (**(code **)(iVar3 + 0x3c))();
    thunk_FUN_0042ab8a(local_84,uVar5);
  }
  else {
    cVar2 = (char)in_ECX[0x26];
    if (cVar2 == '\0') {
LAB_005e001e:
      if ((in_ECX[-0x43] == 0) || ((cVar2 == '\0' || (iVar7 != 0xe)))) {
        if (iVar7 == 0x11) {
          if (in_ECX[0x47] != -1) {
            piVar8 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(in_ECX[0x47]);
            if (piVar8 == (int *)0x0) {
LAB_005e01ac:
              in_ECX[0x47] = -1;
              uVar5 = thunk_FUN_0041d2fd();
              thunk_FUN_004a1f85(uVar5);
              (**(code **)(*DAT_00c56840 + 0x14))(in_ECX[0x48]);
              (**(code **)(*in_ECX + 0x2c))();
              uVar5 = (**(code **)(*in_ECX + 0xc))(param_1,param_2);
              return uVar5;
            }
            local_14 = (float *)(**(code **)(*piVar6 + 0x34))();
            (**(code **)(*piVar8 + 0x34))();
            cVar2 = thunk_FUN_0046e1a8(local_14);
            if (cVar2 == '\0') goto LAB_005e01ac;
          }
          iVar3 = thunk_FUN_004202ba();
          if (iVar3 != 0) {
            piVar6 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(in_ECX[0x46]);
            if (piVar6 == (int *)0x0) {
              local_44 = (float)in_ECX[0x3d] * 20.0 + (float)in_ECX[0x41];
              local_40 = (float)in_ECX[0x3e] * 20.0 + (float)in_ECX[0x42];
              local_3c = (float)in_ECX[0x3f] * 20.0 + (float)in_ECX[0x43];
              pfVar4 = &local_38;
              uVar5 = 0x3dcccccd;
              local_38 = local_44;
              local_34 = local_40;
              local_30 = local_3c;
            }
            else {
              uVar5 = 0x3dcccccd;
              pfVar4 = (float *)(**(code **)(*piVar6 + 0x34))(0x3dcccccd);
            }
            piVar6 = in_ECX + 0x2c;
            FUN_0056b6e7(pfVar4,uVar5);
            pfVar4 = (float *)(in_ECX + 0x39);
            goto LAB_005dfe88;
          }
        }
        else {
          iVar3 = thunk_FUN_004202ba();
          if (iVar3 != 0) {
            iVar3 = in_ECX[0x46];
            piVar8 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))(iVar3);
            pfVar9 = (float *)(**(code **)(*piVar6 + 0x34))();
            fVar1 = pfVar9[1];
            pfVar4 = (float *)(in_ECX + 0x2c);
            local_3c = pfVar9[2] - (float)in_ECX[0x31];
            *pfVar4 = (*pfVar9 - (float)in_ECX[0x2f]) + *pfVar4;
            in_ECX[0x2d] = (int)((fVar1 - (float)in_ECX[0x30]) + (float)in_ECX[0x2d]);
            in_ECX[0x2e] = (int)(local_3c + (float)in_ECX[0x2e]);
            if (piVar8 == (int *)0x0) {
LAB_005e037b:
              pfVar9 = (float *)(**(code **)(*piVar6 + 0x34))();
              local_44 = *pfVar4 - *pfVar9;
              local_40 = (float)in_ECX[0x2d] - pfVar9[1];
              local_3c = (float)in_ECX[0x2e] - pfVar9[2];
              local_2c = local_44;
              local_28 = local_40;
              local_24 = local_3c;
              thunk_FUN_0042be2c();
              iVar7 = (**(code **)(*(int *)in_ECX[-0x43] + 0x3c))();
              fVar10 = (float10)thunk_FUN_004273cc(local_2c * *(float *)(iVar7 + 0x20) +
                                                   local_28 * *(float *)(iVar7 + 0x24) +
                                                   local_24 * *(float *)(iVar7 + 0x28));
              if (fVar10 <= (float10)0.9) {
                iVar7 = (**(code **)(*(int *)in_ECX[-0x43] + 0x3c))();
                local_2c = *(float *)(iVar7 + 0x20) * 20.0;
                local_28 = *(float *)(iVar7 + 0x24) * 20.0;
                local_24 = *(float *)(iVar7 + 0x28) * 20.0;
                pfVar4 = (float *)(**(code **)(in_ECX[-0x57] + 0x34))();
                local_44 = local_2c + *pfVar4;
                local_40 = local_28 + pfVar4[1];
                local_3c = local_24 + pfVar4[2];
                pfVar4 = &local_38;
                uVar5 = 0x3dcccccd;
                local_38 = local_44;
                local_34 = local_40;
                local_30 = local_3c;
                goto LAB_005e04ae;
              }
              iVar7 = (**(code **)(*(int *)in_ECX[-0x43] + 0x3c))();
              local_2c = *(float *)(iVar7 + 0x20) * 20.0;
              local_28 = *(float *)(iVar7 + 0x24) * 20.0;
              local_24 = *(float *)(iVar7 + 0x28) * 20.0;
              pfVar4 = (float *)(**(code **)(in_ECX[-0x57] + 0x34))();
              fVar1 = pfVar4[1];
              local_3c = local_24 + pfVar4[2];
              in_ECX[0x2c] = (int)(local_2c + *pfVar4);
              in_ECX[0x2e] = (int)local_3c;
              in_ECX[0x2d] = (int)(local_28 + fVar1);
            }
            else {
              local_14 = (float *)(**(code **)(*piVar6 + 0x34))();
              pfVar9 = (float *)(**(code **)(*piVar8 + 0x34))();
              fVar10 = (float10)thunk_FUN_004273e3((*pfVar9 - *local_14) * (*pfVar9 - *local_14) +
                                                   (pfVar9[1] - local_14[1]) *
                                                   (pfVar9[1] - local_14[1]) +
                                                   (pfVar9[2] - local_14[2]) *
                                                   (pfVar9[2] - local_14[2]));
              if (fVar10 <= (float10)2.0) goto LAB_005e037b;
              uVar5 = 0x3e4ccccd;
              pfVar4 = (float *)(**(code **)(*piVar8 + 0x34))(0x3e4ccccd);
LAB_005e04ae:
              FUN_0056b6e7(pfVar4,uVar5);
            }
            iVar7 = (**(code **)(*(int *)in_ECX[-0x43] + 0x3c))();
            iVar7 = iVar7 + 0x10;
            (**(code **)(in_ECX[-0x57] + 0x34))(in_ECX + 0x2c,iVar7);
            FUN_0050fa2d(iVar7,iVar3);
            iVar3 = param_2[0xe];
            iVar7 = param_2[0xc];
            in_ECX[0x30] = param_2[0xd];
            in_ECX[0x2f] = iVar7;
            in_ECX[0x31] = iVar3;
          }
        }
      }
      else {
        if (DAT_00bfdb64 != 0xe) {
          FUN_005df3e5();
        }
        iVar7 = FUN_0057b6bd();
        local_20 = local_10 * *(float *)(iVar3 + 0x20);
        local_34 = local_10 * *(float *)(iVar3 + 0x24);
        local_18 = local_10 * *(float *)(iVar3 + 0x28);
        local_38 = local_20;
        local_1c = local_34;
        if (*(int **)(iVar7 + 0x60) != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(**(int **)(iVar7 + 0x60) + 0x38))();
          local_40 = pfVar4[1] * 0.3;
          local_3c = pfVar4[2] * 0.3;
          local_20 = *pfVar4 * 0.3 + local_38;
          local_1c = local_40 + local_1c;
          local_18 = local_3c + local_18;
        }
        fVar1 = (float)in_ECX[0x15] * 0.4;
        local_20 = fVar1 * local_20;
        local_1c = local_1c * fVar1;
        local_18 = local_18 * fVar1;
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x34))();
        local_2c = local_20 + *pfVar4;
        local_28 = local_1c + pfVar4[1];
        local_24 = local_18 + pfVar4[2];
        fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_2c,local_24);
        if ((float10)local_28 < fVar10 + (float10)1.0) {
          local_28 = (float)(fVar10 + (float10)1.0);
        }
        FUN_005dfb05(_DAT_00c4cb60,&local_2c,(float)in_ECX[0x15] * 60.0);
        FUN_005df631(_DAT_00c4cb60,param_2);
      }
    }
    else {
      if (iVar7 == 0xc) {
        local_3c = -*(float *)(iVar3 + 0x28);
        local_34 = (float)(-(float10)*(float *)(iVar3 + 0x24) * fVar10) +
                   (float)(fVar10 * (float10)*(float *)(iVar3 + 0x14) * (float10)0.3);
        local_30 = (float)((float10)local_3c * fVar10 +
                          (float10)((float)(fVar10 * (float10)*(float *)(iVar3 + 0x18)) * 0.3));
        local_2c = ((float)(-(float10)*(float *)(iVar3 + 0x20) * fVar10) +
                   (float)(fVar10 * (float10)*(float *)(iVar3 + 0x10) * (float10)0.3)) -
                   (float)in_ECX[0x22];
        local_28 = local_34 - (float)in_ECX[0x23];
        local_24 = local_30 - (float)in_ECX[0x24];
        local_20 = local_2c;
        local_1c = local_28;
        local_18 = local_24;
        if ((int *)local_8[0x18] != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*(int *)local_8[0x18] + 0x38))();
          local_3c = pfVar4[2] * 0.6;
          local_2c = local_20 - *pfVar4 * 0.6;
          local_28 = local_28 - pfVar4[1] * 0.6;
          local_24 = local_24 - local_3c;
        }
      }
      else {
        if ((cVar2 == '\0') || (iVar7 != 0xd)) goto LAB_005e001e;
        local_3c = (float)(fVar10 * (float10)*(float *)(iVar3 + 0x18));
        local_38 = (float)(fVar10 * (float10)*(float *)(iVar3 + 0x20));
        local_34 = (float)(fVar10 * (float10)*(float *)(iVar3 + 0x24)) +
                   (float)(fVar10 * (float10)*(float *)(iVar3 + 0x14) * (float10)0.3);
        local_30 = (float)(fVar10 * (float10)*(float *)(iVar3 + 0x28) + (float10)(local_3c * 0.3));
        local_2c = (local_38 + (float)(fVar10 * (float10)*(float *)(iVar3 + 0x10) * (float10)0.3)) -
                   (float)in_ECX[0x22];
        local_28 = local_34 - (float)in_ECX[0x23];
        local_24 = local_30 - (float)in_ECX[0x24];
        local_20 = local_2c;
        local_1c = local_28;
        local_18 = local_24;
        if ((int *)local_8[0x18] != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*(int *)local_8[0x18] + 0x38))();
          local_2c = *pfVar4 * 0.6 + local_20;
          local_28 = local_28 + pfVar4[1] * 0.6;
          local_24 = local_24 + pfVar4[2] * 0.6;
        }
      }
      fVar10 = (float10)thunk_FUN_004a9164(param_1 * -2.0);
      fVar10 = (float10)1.0 - fVar10;
      local_34 = (float)((float10)local_28 * fVar10);
      local_30 = (float)((float10)local_24 * fVar10);
      local_44 = (float)((float10)local_2c * fVar10 + (float10)(float)in_ECX[0x22] +
                        (float10)*(float *)(local_c + 0x30));
      local_40 = local_34 + (float)in_ECX[0x23] + *(float *)(local_c + 0x34);
      local_3c = local_30 + (float)in_ECX[0x24] + *(float *)(local_c + 0x38);
      local_2c = local_44;
      local_28 = local_40;
      local_24 = local_3c;
      fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_44,local_3c);
      if ((float10)local_28 < fVar10 + (float10)1.0) {
        local_40 = (float)(fVar10 + (float10)1.0);
      }
      pfVar4 = &local_38;
      local_38 = 0.0;
      local_34 = 1.0;
      piVar6 = (int *)(local_c + 0x30);
      local_30 = 0.0;
LAB_005dfe88:
      FUN_0050fa2d(piVar6,pfVar4);
    }
  }
  piVar6 = param_2;
  piVar8 = in_ECX + 0x16;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 1;
  }
  FUN_005def93(local_c);
  DAT_00bfdb64 = in_ECX[2];
LAB_005e051b:
  if (in_ECX[2] == 0xe) {
    local_44 = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x54))(param_2[0xc],param_2[0xe],&local_44);
    if ((float10)(float)param_2[0xd] < fVar10 + (float10)0.5) {
      param_2[0xd] = (int)(float)(fVar10 + (float10)0.5);
      local_2c = (float)param_2[0xc];
      local_38 = 0.0;
      local_34 = 1.0;
      local_28 = (float)param_2[0xd];
      local_30 = 0.0;
      local_24 = (float)param_2[0xe];
      FUN_0050fa2d(local_c + 0x30,&local_38);
    }
  }
  return 1;
}


