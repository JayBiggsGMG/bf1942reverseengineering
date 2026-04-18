// Function: FUN_006114b0
// Address: 006114b0


void __thiscall FUN_006114b0(int *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 *local_f0;
  float *local_ec;
  undefined4 *local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0 [16];
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  iVar7 = (param_3 + -2) * 0xe8 + *param_1;
  local_ec = (float *)(iVar7 + 0x130);
  FUN_0040d2e0(iVar7 + 0x1d8,local_ec);
  local_fc = *(undefined4 *)(iVar7 + 0x248);
  local_f8 = *(undefined4 *)(iVar7 + 0x24c);
  local_f4 = *(undefined4 *)(iVar7 + 0x250);
  pfVar1 = (float *)(iVar7 + 0x160);
  local_e4 = *pfVar1;
  local_e0 = *(undefined4 *)(iVar7 + 0x164);
  local_dc = *(undefined4 *)(iVar7 + 0x168);
  puVar8 = (undefined4 *)(iVar7 + 0x78);
  local_cc = *puVar8;
  local_c8 = *(undefined4 *)(iVar7 + 0x7c);
  local_c4 = *(undefined4 *)(iVar7 + 0x80);
  local_d8 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_e8 = puVar8;
  FUN_0066b300(&local_e4,&local_fc,param_2,local_80,local_40);
  local_fc = *puVar8;
  local_f8 = *(undefined4 *)(iVar7 + 0x7c);
  local_f4 = *(undefined4 *)(iVar7 + 0x80);
  local_f0 = (undefined4 *)(iVar7 + 0x48);
  puVar8 = local_f0;
  puVar9 = local_c0;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_0040d2e0(local_c0,local_80);
  *local_e8 = local_fc;
  local_e8[1] = local_f8;
  local_e8[2] = local_f4;
  *pfVar1 = *(float *)(iVar7 + 0x120);
  *(undefined4 *)(iVar7 + 0x164) = *(undefined4 *)(iVar7 + 0x124);
  *(undefined4 *)(iVar7 + 0x168) = *(undefined4 *)(iVar7 + 0x128);
  FUN_0054f260(pfVar1);
  fVar2 = param_2[1];
  local_fc = 0;
  fVar3 = *(float *)(iVar7 + 0x164);
  fVar4 = param_2[2];
  fVar5 = *(float *)(iVar7 + 0x168);
  *local_ec = *param_2 - *pfVar1;
  local_ec[1] = fVar2 - fVar3;
  local_ec[2] = fVar4 - fVar5;
  *(undefined4 *)(iVar7 + 0x140) = 0;
  local_f8 = 0xbf800000;
  *(undefined4 *)(iVar7 + 0x144) = 0xbf800000;
  local_f4 = 0;
  *(undefined4 *)(iVar7 + 0x148) = 0;
  FUN_0040e360(local_ec,(undefined4 *)(iVar7 + 0x140));
  return;
}


