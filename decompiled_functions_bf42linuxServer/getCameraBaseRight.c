// Original: getCameraBaseRight
// Cleaned: getCameraBaseRight
// Address: 0x085DABC0


/* dice::bf::ai::AIObjectControlInfo::getCameraBaseRight(dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraBaseRight(AIObjectControlInfo *this,Vec3 *param_1)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4));
  iVar1 = *(int *)(this + 8);
  *(float *)param_1 =
       *(float *)(iVar1 + 0xa0) * pfVar2[2] +
       *(float *)(iVar1 + 0x90) * pfVar2[1] + *(float *)(iVar1 + 0x80) * *pfVar2;
  *(float *)(param_1 + 4) =
       *(float *)(iVar1 + 0xa4) * pfVar2[2] +
       *(float *)(iVar1 + 0x94) * pfVar2[1] + *(float *)(iVar1 + 0x84) * *pfVar2;
  *(float *)(param_1 + 8) =
       *(float *)(iVar1 + 0xa8) * pfVar2[2] +
       *(float *)(iVar1 + 0x98) * pfVar2[1] + *(float *)(iVar1 + 0x88) * *pfVar2;
  return;
}

