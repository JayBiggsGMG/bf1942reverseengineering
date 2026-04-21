/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::setAbsoluteTransformation
 * Entry: 000366cc
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::setAbsoluteTransformation(dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::world::PhysicsNode::setAbsoluteTransformation(PhysicsNode *this,Mat4 *param_1)

{
  uint uVar1;
  bool bVar2;
  Mat4 *pMVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  do {
    lVar6 = 2;
    pMVar3 = param_1;
    do {
      uVar4 = *(uint *)pMVar3;
      uVar1 = uVar4 & 0x7f800000;
      if (uVar1 == 0x7f800000) {
        if ((uVar4 & 0x7fffff) == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
      }
      else if ((uVar1 < 0x7f800000) && (uVar1 == 0)) {
        if ((uVar4 & 0x7fffff) == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = 5;
        }
      }
      else {
        uVar4 = 4;
      }
      if (uVar4 < 3) {
        bVar2 = true;
        goto LAB_000367f8;
      }
      uVar4 = *(uint *)(pMVar3 + 4);
      uVar1 = uVar4 & 0x7f800000;
      if (uVar1 == 0x7f800000) {
        if ((uVar4 & 0x7fffff) == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
      }
      else if ((uVar1 < 0x7f800000) && (uVar1 == 0)) {
        if ((uVar4 & 0x7fffff) == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = 5;
        }
      }
      else {
        uVar4 = 4;
      }
      if (uVar4 < 3) {
        bVar2 = true;
        goto LAB_000367f8;
      }
      pMVar3 = pMVar3 + 8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    iVar5 = iVar5 + 1;
    param_1 = param_1 + 0x10;
    if (3 < iVar5) {
      bVar2 = false;
LAB_000367f8:
      if (!bVar2) {
        (**(code **)(**(int **)(this + 0xc) + 0x3c))();
      }
      return;
    }
  } while( true );
}


