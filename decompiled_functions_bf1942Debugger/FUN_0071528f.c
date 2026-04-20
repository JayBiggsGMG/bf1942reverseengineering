/*
 * Program: BF1942_r.exe
 * Function: FUN_0071528f
 * Entry: 0071528f
 * Naming: address-based
 */


float10 FUN_0071528f(void)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 extraout_ST1;
  float fStack00000004;
  float fStack00000008;
  
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  fVar1 = (float)(extraout_ST1 - (float10)(int)uVar2);
  fStack00000008 = (float)(extraout_ST0 - (float10)(int)uVar3);
  if ((((uVar2 & 1) == 0) || ((uVar3 & 1) != 0)) && (((uVar2 & 1) != 0 || ((uVar3 & 1) == 0)))) {
    if (fVar1 < fStack00000008 == (fVar1 == fStack00000008)) {
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
      fStack00000004 = (float)iVar4;
      iVar5 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3 + 1);
      fStack00000008 = ((float)iVar5 - fStack00000004) * fStack00000008;
      iVar5 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      fVar6 = ((float10)1 - (float10)fVar1) * ((float10)iVar5 - (float10)iVar4);
      goto LAB_00715459;
    }
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
    fStack00000004 = (float)iVar4;
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
    fStack00000008 = (1.0 - fStack00000008) * ((float)iVar4 - fStack00000004);
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3 + 1);
  }
  else {
    if (1.0 - fVar1 <= fStack00000008) {
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3 + 1);
      fStack00000004 = (float)iVar4;
      iVar5 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
      fStack00000008 = (1.0 - fStack00000008) * ((float)iVar5 - fStack00000004);
      iVar5 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
      fVar6 = ((float10)iVar5 - (float10)iVar4) * (float10)(1.0 - fVar1);
      goto LAB_00715459;
    }
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
    fStack00000004 = (float)iVar4;
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
    fStack00000008 = ((float)iVar4 - fStack00000004) * fStack00000008;
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
  }
  fVar6 = ((float10)iVar4 - (float10)fStack00000004) * (float10)fVar1;
LAB_00715459:
  return (fVar6 + (float10)fStack00000008 + (float10)fStack00000004) * (float10)DAT_00bfe840;
}


