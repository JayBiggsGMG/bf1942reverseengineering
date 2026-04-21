// Function: FUN_00736f90
// Address: 00736f90


void FUN_00736f90(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  puVar5 = (undefined4 *)FUN_0045baf0(0x14);
  iVar4 = (int)param_1;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = puVar5;
  }
  puVar7 = puVar5 + 1;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar5;
  }
  uVar9 = *(undefined4 *)((int)param_1 + 0x1a4);
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a8);
  uVar2 = *(undefined4 *)((int)param_1 + 0x1ac);
  param_1 = (undefined4 *)*puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[2] = uVar9;
    puVar6[1] = param_1;
    puVar6[3] = uVar1;
    *puVar6 = puVar5;
    puVar6[4] = uVar2;
  }
  FUN_007c5550(1);
  *puVar7 = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  uVar9 = *(undefined4 *)(iVar4 + 0x174);
  uVar1 = *(undefined4 *)(iVar4 + 0x178);
  uVar2 = *(undefined4 *)(iVar4 + 0x17c);
  uVar3 = puVar5[1];
  param_1 = puVar5;
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = param_1;
    puVar7[2] = uVar9;
    puVar7[1] = uVar3;
    puVar7[3] = uVar1;
    puVar7[4] = uVar2;
  }
  FUN_007c5550(1);
  puVar5[1] = puVar7;
  *(undefined4 **)puVar7[1] = puVar7;
  uVar9 = *(undefined4 *)(iVar4 + 0x18c);
  uVar1 = *(undefined4 *)(iVar4 + 400);
  uVar2 = *(undefined4 *)(iVar4 + 0x194);
  param_1 = puVar5 + 1;
  uVar3 = *param_1;
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar5;
    puVar7[2] = uVar9;
    puVar7[1] = uVar3;
    puVar7[3] = uVar1;
    puVar7[4] = uVar2;
  }
  FUN_007c5550(1);
  *param_1 = puVar7;
  *(undefined4 **)puVar7[1] = puVar7;
  uVar9 = *(undefined4 *)(iVar4 + 0x1bc);
  uVar1 = *(undefined4 *)(iVar4 + 0x1c0);
  uVar2 = *(undefined4 *)(iVar4 + 0x1c4);
  param_1 = puVar5 + 1;
  uVar3 = *param_1;
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar5;
    puVar7[2] = uVar9;
    puVar7[1] = uVar3;
    puVar7[3] = uVar1;
    puVar7[4] = uVar2;
  }
  FUN_007c5550(1);
  *param_1 = puVar7;
  *(undefined4 **)puVar7[1] = puVar7;
  uVar9 = *(undefined4 *)(iVar4 + 0x178);
  uVar1 = *(undefined4 *)(iVar4 + 0x174);
  uVar2 = *(undefined4 *)(iVar4 + 0x17c);
  uVar3 = puVar5[1];
  param_1 = puVar5;
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = param_1;
    puVar7[2] = uVar1;
    puVar7[1] = uVar3;
    puVar7[3] = uVar9;
    puVar7[4] = uVar2;
  }
  FUN_007c5550(1);
  puVar5[1] = puVar7;
  *(undefined4 **)puVar7[1] = puVar7;
  uVar9 = *(undefined4 *)(iVar4 + 400);
  uVar1 = *(undefined4 *)(iVar4 + 0x194);
  uVar2 = *(undefined4 *)(iVar4 + 0x18c);
  uVar3 = puVar5[1];
  param_1 = puVar5;
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = param_1;
    puVar7[2] = uVar2;
    puVar7[1] = uVar3;
    puVar7[3] = uVar9;
    puVar7[4] = uVar1;
  }
  FUN_007c5550(1);
  puVar5[1] = puVar7;
  *(undefined4 **)puVar7[1] = puVar7;
  uVar9 = *(undefined4 *)(iVar4 + 0x1a8);
  uVar1 = *(undefined4 *)(iVar4 + 0x1ac);
  uVar2 = puVar5[1];
  uVar3 = *(undefined4 *)(iVar4 + 0x1a4);
  param_1 = puVar5;
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = param_1;
    puVar7[2] = uVar3;
    puVar7[1] = uVar2;
    puVar7[3] = uVar9;
    puVar7[4] = uVar1;
  }
  FUN_007c5550(1);
  puVar5[1] = puVar7;
  *(undefined4 **)puVar7[1] = puVar7;
  FUN_0074e430(0x3ccccccd);
  puVar7 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar7;
  }
  puVar6 = puVar7 + 1;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = puVar7;
  }
  uVar9 = *(undefined4 *)(iVar4 + 0x1b0);
  uVar1 = *(undefined4 *)(iVar4 + 0x1b4);
  uVar2 = *(undefined4 *)(iVar4 + 0x1b8);
  param_1 = (undefined4 *)*puVar6;
  puVar8 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[2] = uVar9;
    puVar8[1] = param_1;
    puVar8[3] = uVar1;
    *puVar8 = puVar7;
    puVar8[4] = uVar2;
  }
  FUN_007c5550(1);
  *puVar6 = puVar8;
  *(undefined4 **)puVar8[1] = puVar8;
  uVar9 = *(undefined4 *)(iVar4 + 0x180);
  uVar1 = *(undefined4 *)(iVar4 + 0x184);
  uVar2 = *(undefined4 *)(iVar4 + 0x188);
  uVar3 = puVar7[1];
  param_1 = puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_1;
    puVar6[2] = uVar9;
    puVar6[1] = uVar3;
    puVar6[3] = uVar1;
    puVar6[4] = uVar2;
  }
  FUN_007c5550(1);
  puVar7[1] = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  uVar9 = *(undefined4 *)(iVar4 + 0x198);
  uVar1 = *(undefined4 *)(iVar4 + 0x19c);
  uVar2 = *(undefined4 *)(iVar4 + 0x1a0);
  uVar3 = puVar7[1];
  param_1 = puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_1;
    puVar6[2] = uVar9;
    puVar6[1] = uVar3;
    puVar6[3] = uVar1;
    puVar6[4] = uVar2;
  }
  FUN_007c5550(1);
  puVar7[1] = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  uVar9 = *(undefined4 *)(iVar4 + 0x1c8);
  uVar1 = *(undefined4 *)(iVar4 + 0x1cc);
  uVar2 = *(undefined4 *)(iVar4 + 0x1d0);
  uVar3 = puVar7[1];
  param_1 = puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_1;
    puVar6[2] = uVar9;
    puVar6[1] = uVar3;
    puVar6[3] = uVar1;
    puVar6[4] = uVar2;
  }
  FUN_007c5550(1);
  puVar7[1] = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  uVar9 = *(undefined4 *)(iVar4 + 0x184);
  uVar1 = *(undefined4 *)(iVar4 + 0x188);
  uVar2 = *(undefined4 *)(iVar4 + 0x180);
  uVar3 = puVar7[1];
  param_1 = puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_1;
    puVar6[2] = uVar2;
    puVar6[1] = uVar3;
    puVar6[3] = uVar9;
    puVar6[4] = uVar1;
  }
  FUN_007c5550(1);
  puVar7[1] = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  uVar9 = *(undefined4 *)(iVar4 + 0x19c);
  uVar1 = puVar7[1];
  uVar2 = *(undefined4 *)(iVar4 + 0x198);
  uVar3 = *(undefined4 *)(iVar4 + 0x1a0);
  param_1 = puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar9;
    puVar6[1] = uVar1;
    puVar6[4] = uVar3;
  }
  FUN_007c5550(1);
  puVar7[1] = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  uVar9 = *(undefined4 *)(iVar4 + 0x1b0);
  uVar1 = *(undefined4 *)(iVar4 + 0x1b4);
  uVar2 = *(undefined4 *)(iVar4 + 0x1b8);
  uVar3 = puVar7[1];
  param_1 = puVar7;
  puVar6 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[2] = uVar9;
    *puVar6 = param_1;
    puVar6[3] = uVar1;
    puVar6[1] = uVar3;
    puVar6[4] = uVar2;
  }
  FUN_007c5550(1);
  puVar7[1] = puVar6;
  *(undefined4 **)puVar6[1] = puVar6;
  FUN_0074e430(0x3dcccccd);
  if (puVar7 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar7;
  }
  FUN_0078ffe0(&param_1,uVar9,puVar7);
  FUN_0045bb60(puVar7);
  if (puVar5 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar5;
  }
  FUN_0078ffe0(&param_1,uVar9,puVar5);
  FUN_0045bb60(puVar5);
  return;
}


