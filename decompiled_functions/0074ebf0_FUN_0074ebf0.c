// Function: FUN_0074ebf0
// Address: 0074ebf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0074ebf0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float unaff_EBP;
  int iVar6;
  float10 fVar7;
  int iStack_40;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int aiStack_28 [2];
  undefined4 *local_20;
  float local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1;
  }
  local_1c = 0.0;
  local_20 = puVar1;
  iVar2 = (**(code **)(*param_1 + 0xf8))();
  iStack_40 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)(**(code **)(*param_1 + 0x100))(iStack_40);
      iVar2 = piVar3[2];
      puStack_38 = (undefined4 *)*piVar3;
      iStack_34 = iVar2;
      puStack_30 = puStack_38;
      iStack_2c = iVar2;
      (**(code **)(*DAT_009a9458 + 0x5c))((float)(int)puStack_38,(float)iVar2);
      fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)(int)puStack_38,(float)iVar2);
      if (fVar7 < (float10)(float)puStack_38) {
        fVar7 = (float10)(float)puStack_38;
      }
      fStack_18 = (float)*piVar3;
      fStack_14 = (float)(fVar7 + (float10)_DAT_008c53c8);
      fStack_10 = (float)aiStack_28[0];
      aiStack_28[0] = puVar1[1];
      puVar4 = (undefined4 *)FUN_0045baf0(0x14);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[2] = fStack_18;
        puVar4[1] = aiStack_28[0];
        puVar4[3] = fStack_14;
        *puVar4 = puVar1;
        puVar4[4] = fStack_10;
      }
      FUN_007c5550(1);
      puVar1[1] = puVar4;
      iStack_40 = iStack_40 + 1;
      *(undefined4 **)puVar4[1] = puVar4;
      puVar1 = local_20;
    } while (iStack_40 < iVar2);
  }
  FUN_0074e430(0x3e4ccccd);
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar1;
  }
  FUN_0078ffe0(aiStack_28,uVar5,puVar1);
  iVar2 = (**(code **)(*param_1 + 0x104))();
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)(**(code **)(*param_1 + 0x10c))(iVar6);
      iStack_34 = piVar3[2];
      puStack_38 = (undefined4 *)*piVar3;
      puStack_30 = puStack_38;
      iStack_2c = iStack_34;
      (**(code **)(*DAT_009a9458 + 0x5c))((float)(int)puStack_38,(float)iStack_34);
      fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)iStack_40,(float)iVar2);
      if (fVar7 < (float10)(float)puStack_38) {
        fVar7 = (float10)(float)puStack_38;
      }
      fStack_18 = (float)*piVar3;
      aiStack_28[0] = local_20[1];
      puVar4 = local_20 + 1;
      fStack_14 = (float)(fVar7 + (float10)_DAT_008c53c8);
      fStack_10 = (float)iStack_40;
      puVar1 = (undefined4 *)FUN_0045baf0(0x14);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_20;
        puVar1[2] = fStack_18;
        puVar1[1] = aiStack_28[0];
        puVar1[3] = fStack_14;
        puVar1[4] = fStack_10;
      }
      FUN_007c5550(1);
      *puVar4 = puVar1;
      *(undefined4 **)puVar1[1] = puVar1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  FUN_0074e430(0x3e4ccccd);
  iVar6 = (**(code **)(*param_1 + 0x108))();
  if (iVar6 != -1) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x10c))(iVar6);
    iVar6 = piVar3[2];
    puStack_38 = (undefined4 *)*piVar3;
    iStack_34 = iVar6;
    puStack_30 = puStack_38;
    iStack_2c = iVar6;
    (**(code **)(*DAT_009a9458 + 0x5c))((float)(int)puStack_38,(float)iVar6);
    fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x44))((float)iVar6,(float)iVar2);
    if (fVar7 < (float10)(float)puStack_38) {
      fVar7 = (float10)(float)puStack_38;
    }
    fStack_18 = (float)*piVar3 + _DAT_008c4220;
    uStack_c = 0;
    uStack_8 = 0x3f800000;
    uStack_4 = 0;
    fStack_14 = (float)(fVar7 + (float10)_DAT_008c53c8);
    fStack_10 = (float)iVar2 + _DAT_008c4220;
    FUN_00618b50(0,0x3f800000,0,fStack_18,fStack_14,fStack_10,0x3f000000,0xffff00ff);
  }
  iStack_2c = (**(code **)(*param_1 + 0x110))();
  iVar2 = (**(code **)(*param_1 + 0x110))();
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x110))();
  iVar6 = (**(code **)(*param_1 + 0x110))();
  aiStack_28[0] = (**(code **)(*param_1 + 0x110))();
  (**(code **)(*DAT_009a9458 + 0x5c))(*puVar1,*(undefined4 *)(iVar2 + 4));
  fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(*puStack_30,*(undefined4 *)(iVar6 + 4));
  if ((float10)unaff_EBP <= fVar7) {
    unaff_EBP = (float)fVar7;
  }
  (**(code **)(*param_1 + 0x110))();
  puStack_38 = (undefined4 *)FUN_00804af0();
  local_1c = (float)(int)puStack_38 + _DAT_008c4220;
  fStack_18 = unaff_EBP + _DAT_008c53c8;
  puStack_38 = (undefined4 *)FUN_00804af0();
  fStack_14 = (float)(int)puStack_38 + _DAT_008c4220;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0x3f800000;
  local_20 = (undefined4 *)0x0;
  FUN_00618b50(0,0x3f800000,0,local_1c,fStack_18,fStack_14,0x3f000000,0xff00ffff);
  if (puStack_30 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puStack_30;
  }
  FUN_0078ffe0(&puStack_38,uVar5,puStack_30);
  FUN_0045bb60(puStack_30);
  return;
}


