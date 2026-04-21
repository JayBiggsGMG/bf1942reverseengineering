/*
 * Program: Battlefield 1942
 * Function: FUN_006d1be8
 * Entry: 006d1be8
 * Naming: address-based
 */


void FUN_006d1be8(double param_1,float *param_2,int *param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar4;
  longlong lVar3;
  ulonglong uVar5;
  ulonglong uVar6;
  double dVar7;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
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
  undefined4 local_20;
  uint uStack_1c;
  
  uVar5 = ((ulonglong)dice::ref2::Rand & 0xffff) * 0x5e30;
  uVar4 = ((int)uVar5 >> 0x10) + ((int)dice::ref2::Rand >> 0x10) * 0x5e30;
  lVar3 = (uVar5 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 + (longlong)((int)uVar4 >> 0xf);
  uVar5 = lVar3 - 0x7fffffff;
  if ((longlong)uVar5 < 0) {
    uVar5 = lVar3 - 0x100000000;
  }
  uVar6 = (uVar5 & 0xffff) * 0x661f;
  uVar4 = ((int)uVar6 >> 0x10) + ((int)uVar5 >> 0x10) * 0x661f;
  lVar3 = (uVar6 & 0xffff) + ((ulonglong)uVar4 & 0x7fff) * 0x10000 + (longlong)((int)uVar4 >> 0xf);
  lVar1 = lVar3 + -0x7fffffff;
  if (lVar1 < 0) {
    lVar1 = lVar3 + -0x100000000;
  }
  dice::ref2::Rand = (uint)lVar1;
  uStack_1c = ((int)dice::ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000;
  local_20 = 0x43300000;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  dVar7 = (double)((float)((double)((float)(param_1 * 2.0 - 0.0) *
                                    ((float)((double)CONCAT44(0x43300000,uStack_1c) -
                                            4503601774854144.0) / 16777216.0) + 0.0) - param_1) *
                  0.3926991);
  switch(param_4) {
  case 0:
    local_d0 = 0.0;
    local_cc = 0.0;
    local_d4 = -1.0;
    FUN_006d1af4(dVar7,&local_e0,&local_d4);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_d8 - *(float *)(iVar2 + 0x18) * local_dc;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_e0 - *(float *)(iVar2 + 0x10) * local_d8;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_dc - *(float *)(iVar2 + 0x14) * local_e0;
    break;
  case 1:
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_bc = 1.0;
    FUN_006d1af4(dVar7,&local_c8,&local_bc);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_c0 - *(float *)(iVar2 + 0x18) * local_c4;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_c8 - *(float *)(iVar2 + 0x10) * local_c0;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_c4 - *(float *)(iVar2 + 0x14) * local_c8;
    break;
  case 2:
    local_a4 = 0.0;
    local_a0 = 0.0;
    local_9c = 1.0;
    FUN_006d1af4(dVar7,&local_b0,&local_a4);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_a8 - *(float *)(iVar2 + 0x18) * local_ac;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_b0 - *(float *)(iVar2 + 0x10) * local_a8;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_ac - *(float *)(iVar2 + 0x14) * local_b0;
    break;
  case 3:
    local_8c = 0.0;
    local_88 = 0.0;
    local_84 = -1.0;
    FUN_006d1af4(dVar7,&local_98,&local_8c);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_90 - *(float *)(iVar2 + 0x18) * local_94;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_98 - *(float *)(iVar2 + 0x10) * local_90;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_94 - *(float *)(iVar2 + 0x14) * local_98;
    break;
  case 4:
    local_70 = 0.0;
    local_74 = -0.70710677;
    local_6c = 0.70710677;
    FUN_006d1af4(dVar7,&local_80,&local_74);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_78 - *(float *)(iVar2 + 0x18) * local_7c;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_80 - *(float *)(iVar2 + 0x10) * local_78;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_7c - *(float *)(iVar2 + 0x14) * local_80;
    break;
  case 5:
    local_58 = 0.0;
    local_5c = 0.70710677;
    local_54 = -0.70710677;
    FUN_006d1af4(dVar7,&local_68,&local_5c);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_60 - *(float *)(iVar2 + 0x18) * local_64;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_68 - *(float *)(iVar2 + 0x10) * local_60;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_64 - *(float *)(iVar2 + 0x14) * local_68;
    break;
  case 6:
    local_40 = 0.0;
    local_44 = 0.70710677;
    local_3c = 0.70710677;
    FUN_006d1af4(dVar7,&local_50,&local_44);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_48 - *(float *)(iVar2 + 0x18) * local_4c;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_50 - *(float *)(iVar2 + 0x10) * local_48;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_4c - *(float *)(iVar2 + 0x14) * local_50;
    break;
  case 7:
    local_28 = 0.0;
    local_2c = -0.70710677;
    local_24 = -0.70710677;
    FUN_006d1af4(dVar7,&local_38,&local_2c);
    iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
    *param_2 = *(float *)(iVar2 + 0x14) * local_30 - *(float *)(iVar2 + 0x18) * local_34;
    param_2[1] = *(float *)(iVar2 + 0x18) * local_38 - *(float *)(iVar2 + 0x10) * local_30;
    param_2[2] = *(float *)(iVar2 + 0x10) * local_34 - *(float *)(iVar2 + 0x14) * local_38;
  }
  return;
}


