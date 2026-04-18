// Function: FUN_005068c0
// Address: 005068c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005068c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  uint uVar6;
  float fVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iVar2 = (**(code **)(*param_1 + 0x3c))();
  uStack_28 = *(undefined4 *)(iVar2 + 0x30);
  uStack_24 = *(undefined4 *)(iVar2 + 0x34);
  uStack_20 = *(undefined4 *)(iVar2 + 0x38);
  fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x40))(&uStack_28);
  if (fVar5 < (float10)_DAT_008c3e80) {
    uStack_38 = *(undefined4 *)(DAT_009abf5c + 0x3c);
    uStack_30 = *(undefined4 *)(DAT_009abf5c + 0x44);
    iStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    uStack_34 = 0;
    FUN_0040e2d0();
    iVar2 = (**(code **)(*param_1 + 0x3c))();
    uStack_20 = *(undefined4 *)(iVar2 + 0x30);
    uStack_1c = *(undefined4 *)(iVar2 + 0x34);
    uStack_18 = *(undefined4 *)(iVar2 + 0x38);
    puVar8 = auStack_14;
    fVar5 = (float10)(**(code **)(*param_1 + 0x44))(puVar8);
    FUN_00504bf0(&uStack_38,&uStack_20,(float)fVar5,puVar8);
    iVar1 = iStack_c;
    iVar2 = iStack_10;
    uVar6 = 0;
    uVar9 = 0;
    uStack_3c = 0;
    uVar4 = 0;
    iVar3 = iStack_10;
    while ((iVar2 != 0 && (uVar4 < (uint)((iVar1 - iVar2) / 0xc)))) {
      fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x40))(iVar3);
      if ((float10)_DAT_008c3e80 <= fVar5) {
        uVar9 = uVar9 + 1;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0xc;
      }
      else {
        uStack_3c = FUN_00804af0();
        uVar6 = uVar6 + 1;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0xc;
      }
    }
    if (uVar9 < uVar6) {
      fVar7 = (float)(int)(uStack_3c / uVar6);
      if ((int)(uStack_3c / uVar6) < 0) {
        fVar7 = fVar7 + _DAT_008c40a0;
      }
    }
    else {
      fVar7 = 255.0;
    }
    if (iVar2 != 0) {
      FUN_0045bb60(iVar2);
    }
    return (float10)fVar7;
  }
  return (float10)_DAT_008d1a70;
}


