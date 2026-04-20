/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad68f
 * Entry: 006ad68f
 * Naming: address-based
 */


void FUN_006ad68f(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_f4 [64];
  undefined1 local_b4 [64];
  undefined4 local_74 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = (param_2 + -2) * 0xe8 + *in_ECX;
  thunk_FUN_0042ab8a(iVar3 + 0x1d8,iVar3 + 0x130);
  iVar5 = 2;
  do {
    thunk_FUN_0042aa27();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_10 = 0;
  local_34 = *(undefined4 *)(iVar3 + 0x248);
  local_c = 0;
  uStack_30 = *(undefined4 *)(iVar3 + 0x24c);
  local_8 = 0;
  uStack_2c = *(undefined4 *)(iVar3 + 0x250);
  local_28 = *(undefined4 *)(iVar3 + 0x160);
  uStack_24 = *(undefined4 *)(iVar3 + 0x164);
  uStack_20 = *(undefined4 *)(iVar3 + 0x168);
  local_1c = *(undefined4 *)(iVar3 + 0x78);
  uStack_18 = *(undefined4 *)(iVar3 + 0x7c);
  uStack_14 = *(undefined4 *)(iVar3 + 0x80);
  FUN_007343ff(&local_28,&local_34,param_1,local_f4,local_b4);
  local_1c = *(undefined4 *)(iVar3 + 0x78);
  uStack_18 = *(undefined4 *)(iVar3 + 0x7c);
  uStack_14 = *(undefined4 *)(iVar3 + 0x80);
  puVar4 = (undefined4 *)(iVar3 + 0x48);
  puVar6 = local_74;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  thunk_FUN_0042ab8a(local_74,local_f4);
  *(undefined4 *)(iVar3 + 0x78) = local_1c;
  *(undefined4 *)(iVar3 + 0x7c) = uStack_18;
  *(undefined4 *)(iVar3 + 0x80) = uStack_14;
  *(undefined4 *)(iVar3 + 0x160) = *(undefined4 *)(iVar3 + 0x120);
  *(undefined4 *)(iVar3 + 0x164) = *(undefined4 *)(iVar3 + 0x124);
  *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x128);
  FUN_005c7a28((undefined4 *)(iVar3 + 0x160));
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *(float *)(iVar3 + 0x130) = *param_1 - *(float *)(iVar3 + 0x160);
  *(float *)(iVar3 + 0x134) = fVar1 - *(float *)(iVar3 + 0x164);
  *(float *)(iVar3 + 0x138) = fVar2 - *(float *)(iVar3 + 0x168);
  local_10 = 0;
  local_8 = 0;
  local_c = 0xbf800000;
  *(undefined4 *)(iVar3 + 0x140) = 0;
  *(undefined4 *)(iVar3 + 0x144) = 0xbf800000;
  *(undefined4 *)(iVar3 + 0x148) = 0;
  thunk_FUN_0042bec5((float *)(iVar3 + 0x130),(undefined4 *)(iVar3 + 0x140));
  return;
}


