/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::AnimatedMesh
 * Entry: 002f7528
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::AnimatedMesh(dice::ref2::geom::AnimatedMeshTemplate&) */

void __thiscall
dice::ref2::geom::AnimatedMesh::AnimatedMesh(AnimatedMesh *this,AnimatedMeshTemplate *param_1)

{
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
  BStandardMesh((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                 *)this,param_1);
  *(undefined **)(this + 0x144) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091ed08;
  *(undefined ***)(this + 4) = &PTR_addRef_0091edb0;
  *(undefined ***)(this + 8) = &PTR_addRef_0091edcc;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0091ede4;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0091ee14;
  *(undefined ***)(this + 0x14) = &PTR_addRef_0091ee38;
  *(undefined ***)(this + 0x18) = &PTR_addRef_0091ee50;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_0091ee6c;
  *(undefined ***)(this + 0x20) = &PTR_addRef_0091ee8c;
  *(undefined ***)(this + 0x144) = &PTR_addRef_0091eeb0;
  *(undefined4 *)(this + 0x148) = 1;
  *(undefined4 *)(this + 0x18c) = 0;
  *(float *)(this + 0x14c) = 1.0;
  *(float *)(this + 0x150) = 0.0;
  *(float *)(this + 0x154) = 0.0;
  *(float *)(this + 0x158) = 0.0;
  *(float *)(this + 0x15c) = 0.0;
  *(float *)(this + 0x160) = 1.0;
  *(float *)(this + 0x164) = 0.0;
  *(float *)(this + 0x168) = 0.0;
  *(float *)(this + 0x16c) = 0.0;
  *(float *)(this + 0x170) = 0.0;
  *(float *)(this + 0x174) = 1.0;
  *(float *)(this + 0x178) = 0.0;
  *(float *)(this + 0x17c) = 0.0;
  *(float *)(this + 0x180) = 0.0;
  *(float *)(this + 0x184) = 0.0;
  *(float *)(this + 0x188) = 1.0;
  (**(code **)(*standardMeshRenderer + 0x28))(standardMeshRenderer,this);
  return;
}


