// Original: insertNode
// Cleaned: insertNode
// Address: 0x081956E0


/* dice::ref2::world::BinTreeCuller::insertNode(dice::ref2::world::BinTreeCuller::Node*,
   dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall
dice::ref2::world::BinTreeCuller::insertNode(BinTreeCuller *this,Node *param_1,Node *param_2)

{
  undefined4 *puVar1;
  Node *pNVar2;
  BaseVector3 *unaff_EBX;
  float fVar3;
  float fVar4;
  
  for (; *(int *)param_1 != 0; param_1 = *(Node **)param_1) {
    unaff_EBX = (BaseVector3 *)(param_2 + 0xc);
    fVar3 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                      ((BaseVector3 *)(*(int *)param_1 + 0xc),unaff_EBX);
    fVar4 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                      ((BaseVector3 *)(*(int *)(param_1 + 4) + 0xc),unaff_EBX);
    if (fVar4 <= fVar3) {
      param_1 = param_1 + 4;
    }
  }
  pNVar2 = (Node *)(**(code **)(**(int **)(this + 0x230) + 0xc))
                             (*(int **)(this + 0x230),0x20,unaff_EBX,unaff_EBX);
  if (pNVar2 != (Node *)0x0) {
    *(undefined4 *)(pNVar2 + 0xc) = 0;
    *(undefined4 *)(pNVar2 + 0x10) = 0;
    *(undefined4 *)(pNVar2 + 0x14) = 0;
    *(undefined4 *)(pNVar2 + 0x18) = 0xbf800000;
    *(undefined4 *)(pNVar2 + 0x1c) = 0;
  }
  *(int *)(pNVar2 + 8) = *(int *)(param_1 + 8);
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((Node *)*puVar1 == param_1) {
    *puVar1 = pNVar2;
  }
  else {
    puVar1[1] = pNVar2;
  }
  *(Node **)(param_1 + 8) = pNVar2;
  *(Node **)pNVar2 = param_1;
  *(Node **)(pNVar2 + 4) = param_2;
  *(Node **)(param_2 + 8) = pNVar2;
  *(undefined4 *)(pNVar2 + 0x18) = 0xbf800000;
  updateNodePosAndRadius(this,pNVar2);
  return;
}

