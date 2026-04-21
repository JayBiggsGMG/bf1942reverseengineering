/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world13BinTreeCuller10getObjectsERKNS0_4Pos3ERKNS0_4Vec3ERSt6vectorISt4pairIfPNS1_7IObjectEESaISN_EE
 * Entry: 0019ee6c
 * Naming: semantic
 */


void __ZN4dice4ref25world13BinTreeCuller10getObjectsERKNS0_4Pos3ERKNS0_4Vec3ERSt6vectorISt4pairIfPNS1_7IObjectEESaISN_EE
               (BinTreeCuller *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  
  if (*(int *)(param_1 + 8) != 0) {
    fVar4 = *param_3 * 0.5;
    fVar5 = param_3[1] * 0.5;
    fVar1 = *param_2;
    fVar6 = param_3[2] * 0.5;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    *(undefined4 *)(param_1 + 0x22c) = param_4;
    *(float *)(param_1 + 0x10) = fVar1 + fVar4;
    *(float *)(param_1 + 0x14) = fVar2 + fVar5;
    *(float *)(param_1 + 0x18) = fVar3 + fVar6;
    dVar7 = (double)_sqrt((double)(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5));
    *(float *)(param_1 + 0x4c) = (float)dVar7;
    if (0.001 <= (float)dVar7) {
      fVar1 = param_2[1];
      fVar2 = param_2[2];
      *(float *)(param_1 + 0x1c) = *param_2;
      *(float *)(param_1 + 0x20) = fVar1;
      fVar1 = *param_3;
      *(float *)(param_1 + 0x24) = fVar2;
      fVar2 = param_3[1];
      fVar3 = param_3[2];
      fVar4 = *param_3;
      *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x1c) + fVar1;
      fVar1 = param_3[1];
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x20) + fVar2;
      fVar2 = param_3[2];
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x24) + fVar3;
      *(float *)(param_1 + 0x34) = fVar4;
      *(float *)(param_1 + 0x38) = fVar1;
      *(float *)(param_1 + 0x3c) = fVar2;
      fVar1 = *(float *)(param_1 + 0x38);
      fVar2 = *(float *)(param_1 + 0x34);
      fVar3 = *(float *)(param_1 + 0x3c);
      fVar4 = 1.0 / (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
      *(float *)(param_1 + 0x40) = fVar2 * 1.0 * fVar4;
      *(float *)(param_1 + 0x44) = fVar1 * 1.0 * fVar4;
      *(float *)(param_1 + 0x48) = fVar3 * 1.0 * fVar4;
      dice::ref2::world::BinTreeCuller::getDirectionObjects(param_1,*(Node **)(param_1 + 8));
    }
  }
  return;
}


