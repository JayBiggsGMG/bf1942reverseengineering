// Original: getCameraBaseTransformation
// Cleaned: getCameraBaseTransformation
// Address: 0x085DA9B0


/* dice::bf::ai::AIObjectControlInfo::getCameraBaseTransformation(dice::ref2::Mat4&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraBaseTransformation
          (AIObjectControlInfo *this,Mat4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  
  iVar8 = *(int *)(this + 8);
  pfVar9 = (float *)(**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4));
  *(float *)param_1 =
       pfVar9[8] * *(float *)(iVar8 + 0x88) +
       pfVar9[4] * *(float *)(iVar8 + 0x84) + *pfVar9 * *(float *)(iVar8 + 0x80);
  *(float *)(param_1 + 0x10) =
       pfVar9[8] * *(float *)(iVar8 + 0x98) +
       pfVar9[4] * *(float *)(iVar8 + 0x94) + *pfVar9 * *(float *)(iVar8 + 0x90);
  *(float *)(param_1 + 0x20) =
       pfVar9[8] * *(float *)(iVar8 + 0xa8) +
       pfVar9[4] * *(float *)(iVar8 + 0xa4) + *pfVar9 * *(float *)(iVar8 + 0xa0);
  *(float *)(param_1 + 0x30) =
       pfVar9[8] * *(float *)(iVar8 + 0xb8) +
       pfVar9[4] * *(float *)(iVar8 + 0xb4) + *pfVar9 * *(float *)(iVar8 + 0xb0) + pfVar9[0xc];
  *(float *)(param_1 + 4) =
       pfVar9[9] * *(float *)(iVar8 + 0x88) +
       pfVar9[5] * *(float *)(iVar8 + 0x84) + pfVar9[1] * *(float *)(iVar8 + 0x80);
  *(float *)(param_1 + 0x14) =
       pfVar9[9] * *(float *)(iVar8 + 0x98) +
       pfVar9[5] * *(float *)(iVar8 + 0x94) + pfVar9[1] * *(float *)(iVar8 + 0x90);
  *(float *)(param_1 + 0x24) =
       pfVar9[9] * *(float *)(iVar8 + 0xa8) +
       pfVar9[5] * *(float *)(iVar8 + 0xa4) + pfVar9[1] * *(float *)(iVar8 + 0xa0);
  *(float *)(param_1 + 0x34) =
       pfVar9[9] * *(float *)(iVar8 + 0xb8) +
       pfVar9[5] * *(float *)(iVar8 + 0xb4) + pfVar9[1] * *(float *)(iVar8 + 0xb0) + pfVar9[0xd];
  *(float *)(param_1 + 8) =
       pfVar9[10] * *(float *)(iVar8 + 0x88) +
       pfVar9[6] * *(float *)(iVar8 + 0x84) + pfVar9[2] * *(float *)(iVar8 + 0x80);
  *(float *)(param_1 + 0x18) =
       pfVar9[10] * *(float *)(iVar8 + 0x98) +
       pfVar9[6] * *(float *)(iVar8 + 0x94) + pfVar9[2] * *(float *)(iVar8 + 0x90);
  *(float *)(param_1 + 0x28) =
       pfVar9[10] * *(float *)(iVar8 + 0xa8) +
       pfVar9[6] * *(float *)(iVar8 + 0xa4) + pfVar9[2] * *(float *)(iVar8 + 0xa0);
  fVar1 = pfVar9[2];
  fVar2 = pfVar9[6];
  fVar3 = *(float *)(iVar8 + 0xb0);
  fVar4 = *(float *)(iVar8 + 0xb4);
  fVar5 = pfVar9[10];
  fVar6 = *(float *)(iVar8 + 0xb8);
  fVar7 = pfVar9[0xe];
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(float *)(param_1 + 0x38) = fVar5 * fVar6 + fVar2 * fVar4 + fVar1 * fVar3 + fVar7;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}

