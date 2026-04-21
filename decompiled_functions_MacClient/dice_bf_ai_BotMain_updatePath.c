/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updatePath
 * Entry: 00702bc8
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updatePath() */

ulonglong __thiscall dice::bf::ai::BotMain::updatePath(BotMain *this)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong unaff_r30;
  int *piVar12;
  double dVar13;
  double dVar14;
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
  undefined4 uStack_18;
  
  uStack_18 = (undefined4)unaff_r30;
  uVar1 = *(uint *)(this + 0xa0);
  if (((uVar1 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    uVar11 = 0;
  }
  else {
    uVar11 = (ulonglong)*puVar3;
  }
  piVar4 = (int *)uVar11;
  if (uVar11 == 0xffffffffffffffdc) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)piVar4[9];
  }
  (**(code **)(*piVar12 + 0x2c))(&local_74,piVar12);
  pfVar9 = (float *)(**(code **)(*piVar4 + 0x28))(uVar11);
  fVar6 = pfVar9[9] * local_6c + pfVar9[1] * local_74 + pfVar9[5] * local_70;
  fVar5 = pfVar9[8] * local_6c + *pfVar9 * local_74 + pfVar9[4] * local_70;
  fVar7 = pfVar9[10] * local_6c + pfVar9[2] * local_74 + pfVar9[6] * local_70;
  dVar13 = (double)_sqrt((double)(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6));
  dVar14 = (double)(float)dVar13;
  pfVar9 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar11);
  fVar5 = fVar5 + *pfVar9;
  fVar6 = fVar6 + pfVar9[1];
  fVar7 = fVar7 + pfVar9[2];
  dVar13 = (double)(**(code **)(*piVar12 + 0x30))(piVar12);
  fVar8 = 0.5;
  if (0.5 < (float)(dVar13 - dVar14)) {
    fVar8 = (float)(dVar13 - dVar14);
  }
  *(float *)(this + 0x1ac) = fVar8 * 0.99;
  local_68 = fVar5;
  local_64 = fVar6;
  local_60 = fVar7;
  dVar13 = (double)(**(code **)(*piVar12 + 0x30))(piVar12);
  uVar10 = checkAgainstPath((Path *)this,*(Pos3 **)(this + 0x188),(float)dVar13);
  *(undefined4 *)(*(int *)(this + 0x188) + 4) = uVar10;
  local_5c = fVar5;
  local_58 = fVar6;
  local_54 = fVar7;
  dVar13 = (double)(**(code **)(*piVar12 + 0x30))(piVar12);
  uVar10 = checkAgainstPath((Path *)this,*(Pos3 **)(this + 0x18c),(float)dVar13);
  *(undefined4 *)(*(int *)(this + 0x18c) + 4) = uVar10;
  local_50 = fVar5;
  local_4c = fVar6;
  local_48 = fVar7;
  dVar13 = (double)(**(code **)(*piVar12 + 0x30))(piVar12);
  uVar10 = checkAgainstPath((Path *)this,*(Pos3 **)(this + 400),(float)dVar13);
  *(undefined4 *)(*(int *)(this + 400) + 4) = uVar10;
  local_44 = fVar5;
  local_40 = fVar6;
  local_3c = fVar7;
  dVar13 = (double)(**(code **)(*piVar12 + 0x30))(piVar12);
  uVar10 = checkAgainstPath((Path *)this,*(Pos3 **)(this + 0x194),(float)dVar13);
  *(undefined4 *)(*(int *)(this + 0x194) + 4) = uVar10;
  iVar2 = *(int *)(this + 0x180);
  if (iVar2 == 1) {
    unaff_r30 = ((-(ulonglong)*(uint *)(*(int *)(this + 0x18c) + 4) |
                 (ulonglong)*(uint *)(*(int *)(this + 0x18c) + 4)) << 0x20) >> 0x3f;
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      unaff_r30 = ((-(ulonglong)*(uint *)(*(int *)(this + 0x188) + 4) |
                   (ulonglong)*(uint *)(*(int *)(this + 0x188) + 4)) << 0x20) >> 0x3f;
    }
  }
  else if (iVar2 == 4) {
    unaff_r30 = ((-(ulonglong)*(uint *)(*(int *)(this + 0x194) + 4) |
                 (ulonglong)*(uint *)(*(int *)(this + 0x194) + 4)) << 0x20) >> 0x3f;
  }
  else if (iVar2 < 4) {
    unaff_r30 = ((-(ulonglong)*(uint *)(*(int *)(this + 400) + 4) |
                 (ulonglong)*(uint *)(*(int *)(this + 400) + 4)) << 0x20) >> 0x3f;
  }
  stepInPath(this);
  return unaff_r30;
}


