/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAComponentSoldierPose::computeCurrentPose
 * Entry: 006e0868
 * Naming: semantic
 */


/* dice::bf::ai::BAPAComponentSoldierPose::computeCurrentPose(float, float, float, dice::ref2::Pos3
   const&) */

undefined4
dice::bf::ai::BAPAComponentSoldierPose::computeCurrentPose
          (float param_1,float param_2,float param_3,Pos3 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  float *in_r7;
  double dVar3;
  double dVar4;
  
  if (*(float *)(param_4 + 0x1c) <= param_3 - *(float *)(param_4 + 0x20)) {
    *(float *)(param_4 + 0x20) = param_3;
    if (param_1 <= *(float *)(param_4 + 0xc)) {
      if (*(float *)(param_4 + 0x18) <= param_2) {
        *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_4 + 4);
      }
      else {
        *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_4 + 0x10);
      }
    }
    else {
      *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_4 + 8);
    }
    piVar2 = IAIEnvironment::instance;
    dVar3 = (double)(**(code **)(*IAIEnvironment::instance + 0xb4))
                              ((double)*in_r7,(double)in_r7[2],IAIEnvironment::instance);
    dVar4 = (double)(**(code **)(*piVar2 + 0x9c))((double)*in_r7,(double)in_r7[2],piVar2);
    if ((float)(dVar3 - dVar4) <= 0.4) {
      if ((0.0 < (float)(dVar3 - dVar4)) && (*(int *)(param_4 + 0x14) == 3)) {
        *(undefined4 *)(param_4 + 0x14) = 2;
      }
    }
    else {
      *(undefined4 *)(param_4 + 0x14) = 1;
    }
    uVar1 = *(undefined4 *)(param_4 + 0x14);
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 0x14);
  }
  return uVar1;
}


