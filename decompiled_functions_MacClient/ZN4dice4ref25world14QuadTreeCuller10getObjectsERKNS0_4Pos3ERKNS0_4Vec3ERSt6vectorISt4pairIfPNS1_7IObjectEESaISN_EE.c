/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world14QuadTreeCuller10getObjectsERKNS0_4Pos3ERKNS0_4Vec3ERSt6vectorISt4pairIfPNS1_7IObjectEESaISN_EE
 * Entry: 001a9ffc
 * Naming: semantic
 */


void __ZN4dice4ref25world14QuadTreeCuller10getObjectsERKNS0_4Pos3ERKNS0_4Vec3ERSt6vectorISt4pairIfPNS1_7IObjectEESaISN_EE
               (QuadTreeCuller *param_1,undefined4 *param_2,float *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    uVar1 = *param_2;
    _quadTreeCuller_nNodesVisited = _quadTreeCuller_nNodesVisited + 1;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(param_1 + 0x68) = param_4;
    fVar4 = *param_3;
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    fVar5 = param_3[1];
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    fVar6 = param_3[2];
    fVar7 = *param_3;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x30) + fVar4;
    fVar4 = param_3[1];
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x34) + fVar5;
    fVar5 = param_3[2];
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x38) + fVar6;
    *(float *)(param_1 + 0x48) = fVar7;
    *(float *)(param_1 + 0x4c) = fVar4;
    *(float *)(param_1 + 0x50) = fVar5;
    dVar8 = (double)_sqrt((double)(*(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
                                  *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                                  *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c)));
    fVar4 = (float)dVar8;
    *(float *)(param_1 + 0x18) = fVar4;
    if (0.001 <= fVar4) {
      fVar4 = 1.0 / fVar4;
      fVar5 = *param_3;
      fVar6 = param_3[2];
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * fVar4;
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) * fVar4;
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) * fVar4;
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 0.5;
      *(ulonglong *)(param_1 + 0x54) = CONCAT44(fVar5,fVar6);
      dVar8 = (double)_sqrt((double)(*(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                                    *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58)));
      fVar4 = 1.0 / (float)dVar8;
      fVar5 = (float)dVar8 * 0.5;
      *(float *)(param_1 + 100) = fVar5;
      fVar6 = *(float *)(param_1 + 0x54) * fVar4;
      *(float *)(param_1 + 0x54) = fVar6;
      fVar4 = *(float *)(param_1 + 0x58) * fVar4;
      *(float *)(param_1 + 0x58) = fVar4;
      *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x30) + fVar6 * fVar5;
      *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x38) + fVar4 * fVar5;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      dice::ref2::world::QuadTreeCuller::getDirectionObjects(param_1,*(Node **)(param_1 + 0x6c));
    }
  }
  return;
}


