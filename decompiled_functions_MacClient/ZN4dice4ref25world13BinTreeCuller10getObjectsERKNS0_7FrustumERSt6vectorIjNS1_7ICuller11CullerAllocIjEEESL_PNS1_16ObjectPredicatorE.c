/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world13BinTreeCuller10getObjectsERKNS0_7FrustumERSt6vectorIjNS1_7ICuller11CullerAllocIjEEESL_PNS1_16ObjectPredicatorE
 * Entry: 0019e764
 * Naming: semantic
 */


void __ZN4dice4ref25world13BinTreeCuller10getObjectsERKNS0_7FrustumERSt6vectorIjNS1_7ICuller11CullerAllocIjEEESL_PNS1_16ObjectPredicatorE
               (BinTreeCuller *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               int *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  ulonglong uVar3;
  BinTreeCuller *pBVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_1 + 8) != 0) {
    *(int **)(param_1 + 0xc) = param_5;
    lVar6 = 0xc;
    pBVar5 = param_1 + 0x4c;
    puVar4 = (undefined4 *)(param_2 + -4);
    do {
      puVar2 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      uVar1 = *puVar4;
      *(undefined4 *)(pBVar5 + 4) = *puVar2;
      pBVar5 = pBVar5 + 8;
      *(undefined4 *)pBVar5 = uVar1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    lVar6 = 0xc;
    pBVar5 = param_1 + 0xac;
    puVar4 = (undefined4 *)(param_2 + 0x5c);
    do {
      puVar2 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      uVar1 = *puVar4;
      *(undefined4 *)(pBVar5 + 4) = *puVar2;
      pBVar5 = pBVar5 + 8;
      *(undefined4 *)pBVar5 = uVar1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    uVar1 = *(undefined4 *)(param_2 + 0xc4);
    lVar6 = 0xc;
    pBVar5 = param_1 + 0x160;
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0xc0);
    puVar4 = (undefined4 *)(param_2 + 0x110);
    *(undefined4 *)(param_1 + 0x114) = uVar1;
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 200);
    uVar7 = *(undefined8 *)(param_2 + 0xd4);
    *(undefined8 *)(param_1 + 0x11c) = *(undefined8 *)(param_2 + 0xcc);
    *(undefined8 *)(param_1 + 0x124) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0xe4);
    *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_2 + 0xdc);
    *(undefined8 *)(param_1 + 0x134) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0xf4);
    *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(param_2 + 0xec);
    *(undefined8 *)(param_1 + 0x144) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x104);
    *(undefined8 *)(param_1 + 0x14c) = *(undefined8 *)(param_2 + 0xfc);
    *(undefined8 *)(param_1 + 0x154) = uVar7;
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_2 + 0x10c);
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_2 + 0x110);
    do {
      puVar2 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      uVar1 = *puVar4;
      *(undefined4 *)(pBVar5 + 4) = *puVar2;
      pBVar5 = pBVar5 + 8;
      *(undefined4 *)pBVar5 = uVar1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    lVar6 = 0xc;
    pBVar5 = param_1 + 0x1c0;
    puVar4 = (undefined4 *)(param_2 + 0x170);
    do {
      puVar2 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      uVar1 = *puVar4;
      *(undefined4 *)(pBVar5 + 4) = *puVar2;
      pBVar5 = pBVar5 + 8;
      *(undefined4 *)pBVar5 = uVar1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    dice::ref2::Frustum::calculateBoundingSphere
              ((Frustum *)(param_1 + 0x50),param_1 + 0x10,(float *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x224) = param_3;
    *(undefined4 *)(param_1 + 0x228) = param_4;
    if ((param_5 == (int *)0x0) || (uVar3 = (**(code **)(*param_5 + 4))(param_5), (uVar3 & 2) != 0))
    {
      dice::ref2::world::BinTreeCuller::getObjectsByFrustumNonPred(param_1,*(Node **)(param_1 + 8));
    }
    else {
      dice::ref2::world::BinTreeCuller::getObjectsByFrustum(param_1,*(Node **)(param_1 + 8));
    }
  }
  return;
}


