/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world14QuadTreeCuller10getObjectsERKNS0_7FrustumERSt6vectorIjNS1_7ICuller11CullerAllocIjEEESL_PNS1_16ObjectPredicatorE
 * Entry: 001a98a8
 * Naming: semantic
 */


void __ZN4dice4ref25world14QuadTreeCuller10getObjectsERKNS0_7FrustumERSt6vectorIjNS1_7ICuller11CullerAllocIjEEESL_PNS1_16ObjectPredicatorE
               (QuadTreeCuller *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar4;
  BaseVector3 *pBVar5;
  BaseVector3 *pBVar6;
  undefined4 *puVar7;
  ulonglong uVar3;
  Frustum *pFVar8;
  Frustum *pFVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulonglong local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  Frustum local_200 [4];
  undefined4 local_1fc [23];
  Frustum local_1a0 [4];
  undefined4 local_19c [23];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined8 local_124;
  undefined8 local_11c;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec [24];
  undefined4 local_8c [24];
  undefined4 auStack_2c [11];
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    local_228 = *(ulonglong *)(param_2 + 0x39);
    _quadTreeCuller_nObjectsAdded = 0;
    local_240 = *(undefined8 *)(param_2 + 0x33);
    _quadTreeCuller_nObjectsCompletelyInside = 0;
    local_238 = *(undefined8 *)(param_2 + 0x35);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    local_220 = *(undefined8 *)(param_2 + 0x3b);
    *(undefined4 *)(param_1 + 0x20) = param_3;
    local_218 = *(undefined8 *)(param_2 + 0x3d);
    *(undefined4 *)(param_1 + 0x24) = param_4;
    local_210 = *(undefined8 *)(param_2 + 0x3f);
    *(int **)(param_1 + 0x28) = param_5;
    local_208 = *(undefined8 *)(param_2 + 0x41);
    local_230 = 0x3f800000;
    local_228 = local_228 & 0xffffffff;
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,1);
    dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar4);
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
    dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar4);
    pBVar5 = (BaseVector3 *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
    pBVar6 = (BaseVector3 *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,1);
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,0);
    dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar4,pBVar6,pBVar5);
    pBVar5 = (BaseVector3 *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,1);
    pBVar6 = (BaseVector3 *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,0);
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             dice::ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
    dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar4,pBVar6,pBVar5);
    pFVar8 = local_200;
    pFVar9 = local_1a0;
    puVar7 = param_2;
    do {
      uVar1 = puVar7[1];
      *(undefined4 *)pFVar8 = *puVar7;
      uVar2 = puVar7[2];
      *(undefined4 *)(pFVar8 + 4) = uVar1;
      uVar1 = puVar7[3];
      puVar7 = puVar7 + 4;
      *(undefined4 *)(pFVar8 + 8) = uVar2;
      *(undefined4 *)(pFVar8 + 0xc) = uVar1;
      pFVar8 = pFVar8 + 0x10;
    } while (pFVar8 != local_1a0);
    puVar7 = param_2 + 0x18;
    do {
      uVar1 = puVar7[1];
      *(undefined4 *)pFVar9 = *puVar7;
      uVar2 = puVar7[2];
      *(undefined4 *)(pFVar9 + 4) = uVar1;
      uVar1 = puVar7[3];
      puVar7 = puVar7 + 4;
      *(undefined4 *)(pFVar9 + 8) = uVar2;
      *(undefined4 *)(pFVar9 + 0xc) = uVar1;
      pFVar9 = pFVar9 + 0x10;
    } while (pFVar9 != (Frustum *)&local_140);
    local_140 = param_2[0x30];
    puVar11 = local_ec;
    local_13c = param_2[0x31];
    puVar7 = param_2 + 0x45;
    local_138 = param_2[0x32];
    local_134 = *(undefined8 *)(param_2 + 0x33);
    puVar10 = local_8c;
    local_12c = *(undefined8 *)(param_2 + 0x35);
    local_124 = *(undefined8 *)(param_2 + 0x37);
    local_11c = *(undefined8 *)(param_2 + 0x39);
    local_114 = *(undefined8 *)(param_2 + 0x3b);
    local_10c = *(undefined8 *)(param_2 + 0x3d);
    local_104 = *(undefined8 *)(param_2 + 0x3f);
    local_fc = *(undefined8 *)(param_2 + 0x41);
    local_f4 = param_2[0x43];
    local_f0 = param_2[0x44];
    do {
      uVar1 = puVar7[1];
      *puVar11 = *puVar7;
      uVar2 = puVar7[2];
      puVar7 = puVar7 + 3;
      puVar11[1] = uVar1;
      puVar11[2] = uVar2;
      puVar11 = puVar11 + 3;
    } while (puVar11 != local_8c);
    param_2 = param_2 + 0x5d;
    do {
      uVar1 = param_2[1];
      *puVar10 = *param_2;
      uVar2 = param_2[2];
      param_2 = param_2 + 3;
      puVar10[1] = uVar1;
      puVar10[2] = uVar2;
      puVar10 = puVar10 + 3;
    } while (puVar10 != auStack_2c);
    dice::ref2::Frustum::transform(local_200,(Mat4 *)&local_240);
    *(Frustum **)(param_1 + 0x2c) = local_200;
    if ((param_5 == (int *)0x0) || (uVar3 = (**(code **)(*param_5 + 4))(param_5), (uVar3 & 2) != 0))
    {
      dice::ref2::world::QuadTreeCuller::getFrustumVisibleObjects
                (param_1,*(Node **)(param_1 + 0x6c));
    }
    else {
      dice::ref2::world::QuadTreeCuller::getFrustumObjects(param_1,*(Node **)(param_1 + 0x6c));
    }
    _quadTreeCuller_nObjectsAdded =
         _quadTreeCuller_nObjectsAdded + *(int *)(*(int *)(param_1 + 0x20) + 4);
    _quadTreeCuller_nObjectsCompletelyInside =
         _quadTreeCuller_nObjectsCompletelyInside + *(int *)(*(int *)(param_1 + 0x24) + 4);
  }
  return;
}


