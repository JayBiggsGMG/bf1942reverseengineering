// Original: transform
// Cleaned: transform
// Address: 0x084484C0


/* dice::ref2::Frustum::transform(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::Frustum::transform(Frustum *this,Mat4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Frustum *pFVar3;
  int iVar4;
  Mat4 *pMVar5;
  
  iVar4 = 5;
  pFVar3 = this;
  do {
    BasePlane3<float>::transform
              ((BasePlane3<float> *)(pFVar3 + 0x60),(BasePlane3 *)pFVar3,(BaseMatrix4 *)param_1);
    iVar4 = iVar4 + -1;
    pFVar3 = (Frustum *)(pFVar3 + 0x10);
  } while (-1 < iVar4);
  pMVar5 = param_1;
  pFVar3 = this + 0xcc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pFVar3 = *(undefined4 *)pMVar5;
    pMVar5 = pMVar5 + 4;
    pFVar3 = pFVar3 + 4;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 200) = uVar1;
  *(undefined4 *)(this + 0xc4) = uVar2;
  return;
}

