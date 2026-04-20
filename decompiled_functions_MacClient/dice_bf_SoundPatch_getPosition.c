/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::getPosition
 * Entry: 003cbb10
 * Naming: semantic
 */


/* dice::bf::SoundPatch::getPosition(unsigned int, dice::ref2::Vec3&) */

undefined8 __thiscall dice::bf::SoundPatch::getPosition(SoundPatch *this,uint param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  undefined8 uVar14;
  float *pfVar15;
  
  if (*(int *)(*(int *)(this + 0x20) + param_1 * 4) == 0) {
    uVar14 = 0;
  }
  else if (param_1 < *(uint *)(this + 4)) {
    pfVar15 = *(float **)(this + 0x90);
    if (pfVar15 == (float *)0x0) {
      if (*(int **)(this + 0xa0) == (int *)0x0) {
        uVar9 = *(undefined4 *)(this + 0x7c);
        *(undefined4 *)param_2 = *(undefined4 *)(this + 0x78);
        *(undefined4 *)(param_2 + 4) = uVar9;
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x80);
        return 1;
      }
      pfVar15 = (float *)(**(code **)(**(int **)(this + 0xa0) + 0x38))();
    }
    iVar13 = *(int *)(*(int *)(this + 0x20) + param_1 * 4);
    if (*(char *)(iVar13 + 0x28) == '\0') {
      fVar1 = pfVar15[0xe];
      fVar2 = pfVar15[0xd];
      *(float *)param_2 = pfVar15[0xc];
      *(float *)(param_2 + 4) = fVar2;
      *(float *)(param_2 + 8) = fVar1;
    }
    else {
      fVar10 = *(float *)(iVar13 + 0x2c);
      fVar11 = *(float *)(iVar13 + 0x30);
      *(float *)param_2 = fVar10;
      *(float *)(param_2 + 4) = fVar11;
      fVar12 = *(float *)(iVar13 + 0x34);
      *(float *)(param_2 + 8) = fVar12;
      fVar1 = pfVar15[5];
      fVar2 = pfVar15[6];
      fVar3 = pfVar15[1];
      fVar4 = pfVar15[2];
      fVar5 = pfVar15[9];
      fVar6 = pfVar15[10];
      fVar7 = pfVar15[0xd];
      fVar8 = pfVar15[0xe];
      *(float *)param_2 =
           pfVar15[0xc] + pfVar15[8] * fVar12 + *pfVar15 * fVar10 + pfVar15[4] * fVar11;
      *(float *)(param_2 + 4) = fVar7 + fVar5 * fVar12 + fVar3 * fVar10 + fVar1 * fVar11;
      *(float *)(param_2 + 8) = fVar8 + fVar6 * fVar12 + fVar4 * fVar10 + fVar2 * fVar11;
    }
    uVar14 = 1;
  }
  else {
    uVar14 = 0;
  }
  return uVar14;
}


