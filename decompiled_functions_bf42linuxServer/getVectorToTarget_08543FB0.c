// Original: getVectorToTarget
// Cleaned: getVectorToTarget
// Address: 0x08543FB0


/* dice::bf::ai::BAPAAimAtObject3d::getVectorToTarget(dice::ref2::Pos3 const&, dice::ref2::Vec3&)
   const */

bool __thiscall
dice::bf::ai::BAPAAimAtObject3d::getVectorToTarget
          (BAPAAimAtObject3d *this,Pos3 *param_1,Vec3 *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  int *piVar8;
  
  uVar7 = *(uint *)(this + 0x1c0) & 0xffff;
  if ((uVar7 == 0) ||
     (iVar1 = *informationManager + uVar7 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 0x1c0) >> 0x10)) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = *(int **)(iVar1 + -8);
  }
  if (piVar8 != (int *)0x0) {
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x1c))(piVar8);
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = pfVar6[1];
    fVar4 = *(float *)(param_1 + 8);
    fVar5 = pfVar6[2];
    *(float *)param_2 = *pfVar6 - *(float *)param_1;
    *(float *)(param_2 + 4) = fVar3 - fVar2;
    *(float *)(param_2 + 8) = fVar5 - fVar4;
  }
  return piVar8 != (int *)0x0;
}

