/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::updateBillboard
 * Entry: 003316b4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::updateBillboard() */

void __thiscall dice::ref2::geom::TreeMesh::updateBillboard(TreeMesh *this)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar3 = *(int *)(this + 0x9c);
  uVar1 = *(undefined4 *)(iVar3 + 0x38);
  fVar2 = *(float *)(iVar3 + 0x34);
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(iVar3 + 0x30);
  *(float *)(this + 0x124) = fVar2;
  *(undefined4 *)(this + 0x128) = uVar1;
  *(float *)(this + 0x124) =
       *(float *)(*(int *)(this + 0x18) + 0x54) * *(float *)(this + 0x8c) + fVar2;
  componentWiseMult<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_20,(ulonglong)*(uint *)(this + 0x18) + 0xa4,(longlong)(int)this + 0x88);
  *(undefined4 *)(this + 300) = local_20;
  *(undefined4 *)(this + 0x130) = local_1c;
  *(undefined4 *)(this + 0x134) = local_18;
  return;
}


