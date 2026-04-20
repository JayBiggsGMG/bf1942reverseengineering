// Original: updateBillboard
// Cleaned: updateBillboard
// Address: 0x083C2680


/* dice::ref2::geom::TreeMesh::updateBillboard() */

void __thiscall dice::ref2::geom::TreeMesh::updateBillboard(TreeMesh *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(this + 0x9c);
  uVar2 = *(undefined4 *)(iVar1 + 0x34);
  uVar3 = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(this + 0x124) = uVar2;
  *(undefined4 *)(this + 0x128) = uVar3;
  *(float *)(this + 0x124) =
       *(float *)(this + 0x8c) * *(float *)(*(int *)(this + 0x18) + 0x4c) + *(float *)(this + 0x124)
  ;
  componentWiseMult<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_1c,(BaseVector3 *)(*(int *)(this + 0x18) + 0x9c),
             (BaseVector3 *)(this + 0x88));
  *(undefined4 *)(this + 300) = local_1c;
  *(undefined4 *)(this + 0x130) = local_18;
  *(undefined4 *)(this + 0x134) = local_14;
  return;
}

