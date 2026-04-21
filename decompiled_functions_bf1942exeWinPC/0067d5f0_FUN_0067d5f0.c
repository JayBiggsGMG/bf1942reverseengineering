// Function: FUN_0067d5f0
// Address: 0067d5f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067d5f0(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 auStack_50 [17];
  int *piStack_c;
  undefined4 uStack_8;
  
  puVar4 = (undefined4 *)FUN_0067cce0(*(undefined4 *)(param_1 + 0x9c),param_1 + 0x88);
  iVar7 = *(int *)(param_1 + 0x18);
  puVar8 = (undefined4 *)(param_1 + 0xa0);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iVar7 + 0x198),0);
  (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x19c),0);
  FUN_006038c0();
  FUN_0045fce0();
  iVar7 = *(int *)(*(int *)(param_1 + 0x18) + 0x34);
  if ((iVar7 != 0) && ((*(int *)(*(int *)(param_1 + 0x18) + 0x38) - iVar7) / 0x28 != 0)) {
    FUN_0067c830(1,uStack_8,0);
  }
  piVar2 = piStack_c;
  (**(code **)(*piStack_c + 0x5c))();
  iVar7 = *(int *)(param_1 + 0x18);
  uVar1 = *(uint *)(iVar7 + 0x100);
  FUN_0067d0d0(&stack0xffffffa0);
  piStack_c = (int *)uVar1;
  piStack_c = (int *)FUN_00804af0();
  if (uVar1 <= piStack_c) {
    piStack_c = (int *)(uVar1 - 1);
  }
  if ((*(int *)(iVar7 + 0x24) != 0) &&
     ((*(int *)(iVar7 + 0x28) - *(int *)(iVar7 + 0x24)) / 0x28 != 0)) {
    FUN_0067c830(0,uStack_8,piStack_c);
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x18) + 0x44);
  if (((iVar7 != 0) && ((*(int *)(*(int *)(param_1 + 0x18) + 0x48) - iVar7) / 0x28 != 0)) &&
     (cVar3 = (**(code **)(*DAT_009a9464 + 0x34))(), cVar3 != '\0')) {
    if ((_DAT_00a5b290 & 1) == 0) {
      _DAT_00a5b290 = _DAT_00a5b290 | 1;
    }
    DAT_00a5b1a0 = 0x3f800000;
    DAT_00a5b1a4 = 0;
    _DAT_00a5b1a8 = 0;
    _DAT_00a5b1ac = 0;
    _DAT_00a5b1b0 = 0;
    _DAT_00a5b1b4 = 0x3f800000;
    _DAT_00a5b1b8 = 0;
    _DAT_00a5b1bc = 0;
    _DAT_00a5b1c0 = 0;
    _DAT_00a5b1c4 = 0;
    _DAT_00a5b1c8 = 0x3f800000;
    _DAT_00a5b1cc = 0;
    _DAT_00a5b1d0 = 0;
    _DAT_00a5b1d4 = 0;
    _DAT_00a5b1d8 = 0;
    _DAT_00a5b1dc = 0x3f800000;
    uVar5 = (**(code **)(*piVar2 + 0x60))();
    FUN_0056f270(param_1 + 0xa0,uVar5);
    puVar4 = &DAT_00a5b1a0;
    puVar8 = auStack_50;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_005ad4f0(auStack_50);
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 100))();
    puVar8 = puVar4;
    puVar9 = &DAT_00a5b1e0;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar8 = auStack_50;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_005ad4f0(auStack_50);
    _DAT_00a5b220 = *(undefined4 *)(param_1 + 0x88);
    _DAT_00a5b228 = *(undefined4 *)(param_1 + 0x90);
    _DAT_00a5b224 = *(undefined4 *)(param_1 + 0x8c);
    _DAT_00a5b22c = 0;
    _DAT_00a5b230 = *(undefined4 *)(param_1 + 0x138);
    _DAT_00a5b234 = *(undefined4 *)(param_1 + 0x13c);
    _DAT_00a5b238 = *(undefined4 *)(param_1 + 0x140);
    _DAT_00a5b23c = *(undefined4 *)(param_1 + 0x144);
    _DAT_00a5b240 = *(undefined4 *)(param_1 + 0x148);
    _DAT_00a5b244 = *(undefined4 *)(param_1 + 0x14c);
    _DAT_00a5b248 = *(undefined4 *)(param_1 + 0x150);
    _DAT_00a5b24c = *(undefined4 *)(param_1 + 0x154);
    _DAT_00a5b250 = (float)*(byte *)(param_1 + 0x166) * _DAT_008d5bc8;
    _DAT_00a5b254 = (float)*(byte *)(param_1 + 0x165) * _DAT_008d5bc8;
    _DAT_00a5b258 = (float)*(byte *)(param_1 + 0x164) * _DAT_008d5bc8;
    _DAT_00a5b260 = 0x3f800000;
    _DAT_00a5b25c = (float)*(byte *)(param_1 + 0x167) * _DAT_008d5bc8;
    _DAT_00a5b264 = 0x3f800000;
    _DAT_00a5b268 = 0x3f800000;
    _DAT_00a5b26c = 0x3f800000;
    _DAT_00a5b270 = *(undefined4 *)(param_1 + 0x74);
    _DAT_00a5b274 = *(undefined4 *)(param_1 + 0x78);
    _DAT_00a5b278 = *(undefined4 *)(param_1 + 0x7c);
    _DAT_00a5b27c = *(undefined4 *)(param_1 + 0x80);
    _DAT_00a5b280 = 0x3f800000;
    _DAT_00a5b284 = 0;
    _DAT_00a5b288 = 0x3f000000;
    _DAT_00a5b28c = 0x3f800000;
    FUN_00570630();
    (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,0,&DAT_00a5b1a0,0xf);
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x198),0);
    (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x19c),0);
    FUN_0067c830(2,uStack_8,piStack_c);
    FUN_00570630();
  }
  FUN_00603900();
  return;
}


