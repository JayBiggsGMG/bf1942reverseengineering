/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAtObject3d::getVectorToTarget
 * Entry: 006df158
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAtObject3d::getVectorToTarget(dice::ref2::Pos3 const&, dice::ref2::Vec3&)
   const */

bool __thiscall
dice::bf::ai::BAPAAimAtObject3d::getVectorToTarget
          (BAPAAimAtObject3d *this,Pos3 *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *pfVar8;
  
  uVar5 = *(uint *)(this + 0x1c0);
  if (((uVar5 & 0xffff) == 0) ||
     (puVar6 = (undefined4 *)(*informationManager + ((uVar5 & 0xffff) - 1) * 8),
     uVar5 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*puVar6;
  }
  if (piVar7 != (int *)0x0) {
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x1c))();
    fVar1 = pfVar8[1];
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = pfVar8[2];
    fVar4 = *(float *)(param_1 + 8);
    *(float *)param_2 = *pfVar8 - *(float *)param_1;
    *(float *)(param_2 + 4) = fVar1 - fVar2;
    *(float *)(param_2 + 8) = fVar3 - fVar4;
  }
  return piVar7 != (int *)0x0;
}


