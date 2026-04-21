/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::setTemporaryTransformation
 * Entry: 0016776c
 * Naming: semantic
 */


/* dice::ref2::world::Camera::setTemporaryTransformation(dice::ref2::Mat4 const&, float) */

void dice::ref2::world::Camera::setTemporaryTransformation(Mat4 *param_1,float param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_2;
  if (*(float *)(param_1 + 0x158) == -1.0) {
    puVar1 = (undefined8 *)(**(code **)(*(int *)param_1 + 300))();
    uVar2 = puVar1[1];
    *(undefined8 *)(param_1 + 0x15c) = *puVar1;
    *(undefined8 *)(param_1 + 0x164) = uVar2;
    uVar2 = puVar1[3];
    *(undefined8 *)(param_1 + 0x16c) = puVar1[2];
    *(undefined8 *)(param_1 + 0x174) = uVar2;
    uVar2 = puVar1[5];
    *(undefined8 *)(param_1 + 0x17c) = puVar1[4];
    *(undefined8 *)(param_1 + 0x184) = uVar2;
    uVar2 = puVar1[7];
    *(undefined8 *)(param_1 + 0x18c) = puVar1[6];
    *(undefined8 *)(param_1 + 0x194) = uVar2;
  }
  (**(code **)(*(int *)param_1 + 0x128))(param_1);
  (**(code **)(*(int *)param_1 + 0x100))(param_1,0x11,0,0);
  dVar3 = (double)*(float *)(param_1 + 0x158);
  if ((double)*(float *)(param_1 + 0x158) < dVar4) {
    dVar3 = dVar4;
  }
  *(float *)(param_1 + 0x158) = (float)dVar3;
  return;
}


