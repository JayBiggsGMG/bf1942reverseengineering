/*
 * Program: BF1942_r.exe
 * Function: FUN_0075600f
 * Entry: 0075600f
 * Naming: address-based
 */


void FUN_0075600f(void)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float10 extraout_ST0;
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
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3 + 1);
      fStack00000008 = ((float)iVar4 - fStack00000004) * fStack00000008;
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      fVar1 = (1.0 - fVar1) * ((float)iVar4 - fStack00000004);
      goto LAB_007561e6;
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
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
      fStack00000008 = (1.0 - fStack00000008) * ((float)iVar4 - fStack00000004);
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
      fVar1 = ((float)iVar4 - fStack00000004) * (1.0 - fVar1);
      goto LAB_007561e6;
    }
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
    fStack00000004 = (float)iVar4;
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
    fStack00000008 = ((float)iVar4 - fStack00000004) * fStack00000008;
    iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
  }
  fVar1 = ((float)iVar4 - fStack00000004) * fVar1;
LAB_007561e6:
  if ((fVar1 + fStack00000008 + fStack00000004) * *(float *)(in_ECX + 200) == 0.0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x98))();
  }
  return;
}


