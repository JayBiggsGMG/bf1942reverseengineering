/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::updateLightConstants
 * Entry: 0033173c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::updateLightConstants() */

void __thiscall dice::ref2::geom::TreeMesh::updateLightConstants(TreeMesh *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  double dVar9;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  BaseMatrix4<float> aBStack_58 [88];
  
  if (*(float *)(this + 0x70) != 0.0) {
    local_98 = *(undefined8 *)(this + 0xa0);
    local_90 = *(undefined8 *)(this + 0xa8);
    local_88 = *(undefined8 *)(this + 0xb0);
    local_80 = *(undefined8 *)(this + 0xb8);
    local_78 = *(undefined8 *)(this + 0xc0);
    local_70 = *(undefined8 *)(this + 200);
    local_68 = *(undefined8 *)(this + 0xd0);
    local_60 = *(undefined8 *)(this + 0xd8);
    BaseMatrix4<float>::BaseMatrix4(aBStack_58,(BaseMatrix4 *)&local_98);
    BaseMatrix4<float>::setFullInverse((BaseMatrix4<float> *)&local_98,(BaseMatrix4 *)aBStack_58);
    pfVar8 = (float *)(**(code **)(*treeRenderer + 0x5c))();
    fVar3 = pfVar8[1];
    fVar4 = *pfVar8;
    fVar5 = pfVar8[2];
    fVar1 = *(float *)(this + 0x70);
    fVar2 = *(float *)(*(int *)(this + 0x18) + 300);
    fVar6 = (local_78._0_4_ * fVar5 + local_98._0_4_ * fVar4 + local_88._0_4_ * fVar3) * fVar1 *
            fVar2;
    fVar7 = (local_78._4_4_ * fVar5 + local_98._4_4_ * fVar4 + local_88._4_4_ * fVar3) * fVar1 *
            fVar2;
    fVar2 = (local_70._0_4_ * fVar5 + local_90._0_4_ * fVar4 + local_80._0_4_ * fVar3) * fVar1 *
            fVar2;
    fVar1 = *(float *)(this + 100) + fVar6;
    fVar3 = *(float *)(this + 0x68) + fVar7;
    fVar5 = *(float *)(this + 0x6c) + fVar2;
    fVar4 = (*(float *)(this + 100) - fVar6) * *(float *)(this + 0x74) -
            fVar1 * *(float *)(this + 0x74);
    fVar6 = (*(float *)(this + 0x68) - fVar7) * *(float *)(this + 0x78) -
            fVar3 * *(float *)(this + 0x78);
    fVar2 = (*(float *)(this + 0x6c) - fVar2) * *(float *)(this + 0x7c) -
            fVar5 * *(float *)(this + 0x7c);
    dVar9 = (double)_sqrt((double)(fVar2 * fVar2 + fVar4 * fVar4 + fVar6 * fVar6 + 0.0));
    *(ulonglong *)(this + 0x138) = CONCAT44(fVar1,fVar3);
    *(ulonglong *)(this + 0x140) = CONCAT44(fVar5,1.0);
    *(float *)(this + 0x148) = 1.0 / (float)dVar9;
    *(float *)(this + 0x14c) = 0.0;
    *(float *)(this + 0x150) = 0.0;
    *(float *)(this + 0x154) = 0.0;
  }
  return;
}


