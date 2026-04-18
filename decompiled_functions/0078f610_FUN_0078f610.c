// Function: FUN_0078f610
// Address: 0078f610


undefined4 * __fastcall FUN_0078f610(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_2d;
  int *piStack_2c;
  int local_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_0074f600();
  *param_1 = &PTR_FUN_00938ee0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_0078ec90(&local_2d,&local_2d);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_0045baf0(0x40);
  puVar1 = (undefined4 *)FUN_00727470();
  param_1[1] = puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0x3f800000;
  puVar1[4] = 0;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0x3f800000;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0x3f800000;
  local_28 = 0;
  iVar2 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (iVar2 != -1 && -1 < iVar2 + 1) {
    do {
      piStack_24 = (int *)FUN_0045baf0(0x44);
      if (piStack_24 != (int *)0x0) {
        uStack_20 = DAT_00959358;
        uStack_1c = DAT_0095935c;
        uStack_14 = 0;
        uVar7 = 0;
        uStack_18 = 0;
        uVar6 = 0;
        piStack_2c = DAT_00a89778;
        uVar5 = DAT_00959358;
        uVar8 = DAT_0095935c;
        uVar3 = (**(code **)(*DAT_00a89778 + 0x34))(0,0,DAT_00959358,DAT_0095935c);
        uVar4 = (**(code **)(*piStack_2c + 0x34))(uVar3);
        FUN_007bcf10(local_28,uVar4,uVar3,uVar6,uVar7,uVar5,uVar8);
      }
      piStack_2c = (int *)FUN_00727470();
      iVar2 = param_1[3];
      if ((iVar2 == 0) || ((uint)(param_1[5] - iVar2 >> 2) <= (uint)(param_1[4] - iVar2 >> 2))) {
        FUN_0056dcd0(param_1[4],1,&piStack_2c);
      }
      else {
        puVar1 = (undefined4 *)param_1[4];
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piStack_2c;
        }
        param_1[4] = puVar1 + 1;
      }
      piStack_2c = (int *)FUN_0045baf0(0x44);
      if (piStack_2c != (int *)0x0) {
        uStack_10 = DAT_00959358;
        uStack_c = DAT_0095935c;
        uStack_4 = 0;
        uVar7 = 0;
        uStack_8 = 0;
        uVar6 = 0;
        piStack_24 = DAT_00a89778;
        uVar5 = DAT_00959358;
        uVar8 = DAT_0095935c;
        uVar3 = (**(code **)(*DAT_00a89778 + 0x34))(0,0,DAT_00959358,DAT_0095935c);
        uVar4 = (**(code **)(*piStack_24 + 0x34))(uVar3);
        FUN_007bcf10(local_28,uVar4,uVar3,uVar6,uVar7,uVar5,uVar8);
      }
      piStack_2c = (int *)FUN_00727470();
      iVar2 = param_1[7];
      if ((iVar2 == 0) || ((uint)(param_1[9] - iVar2 >> 2) <= (uint)(param_1[8] - iVar2 >> 2))) {
        FUN_0056dcd0(param_1[8],1,&piStack_2c);
      }
      else {
        puVar1 = (undefined4 *)param_1[8];
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piStack_2c;
        }
        param_1[8] = puVar1 + 1;
      }
      local_28 = local_28 + 1;
      iVar2 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (local_28 < iVar2 + 1);
  }
  iVar2 = FUN_0045baf0(0x80);
  if (iVar2 != 0) {
    FUN_007bb660();
  }
  uVar5 = FUN_00727470();
  param_1[0xf] = uVar5;
  FUN_00504240(0x100);
  FUN_007470e0(0x100);
  return param_1;
}


