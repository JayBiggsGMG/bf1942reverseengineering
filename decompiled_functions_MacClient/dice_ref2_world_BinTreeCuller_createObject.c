/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::createObject
 * Entry: 0019dd10
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::createObject(dice::ref2::Vec3 const&, float, unsigned int) */

Node * dice::ref2::world::BinTreeCuller::createObject(Vec3 *param_1,float param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Node *pNVar4;
  undefined4 in_r6;
  double dVar5;
  
  dVar5 = (double)param_2;
  if (param_1[0xa34] == '\0') {
    pNVar4 = (Node *)(**(code **)(**(int **)(param_1 + 0x230) + 0xc))
                               (*(int **)(param_1 + 0x230),0x20);
    if (pNVar4 != (Node *)0x0) {
      *(float *)(pNVar4 + 0xc) = 0.0;
      *(float *)(pNVar4 + 0x10) = 0.0;
      *(float *)(pNVar4 + 0x14) = 0.0;
      *(float *)(pNVar4 + 0x18) = -1.0;
      *(undefined4 *)(pNVar4 + 0x1c) = 0;
    }
    uVar1 = *(undefined4 *)param_3;
    *(undefined4 *)(pNVar4 + 8) = 0;
    uVar2 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)pNVar4 = 0;
    uVar3 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(pNVar4 + 4) = 0;
    *(undefined4 *)(pNVar4 + 0xc) = uVar1;
    *(undefined4 *)(pNVar4 + 0x10) = uVar2;
    *(undefined4 *)(pNVar4 + 0x14) = uVar3;
    *(float *)(pNVar4 + 0x18) = (float)dVar5;
    *(undefined4 *)(pNVar4 + 0x1c) = in_r6;
    insertNode((BinTreeCuller *)param_1,pNVar4);
  }
  else {
    pNVar4 = (Node *)0x0;
  }
  return pNVar4;
}


