/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfTransformNodeSize::onUpdate
 * Entry: 00607660
 * Naming: semantic
 */


/* dice::meme::BfTransformNodeSize::onUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8
dice::meme::BfTransformNodeSize::onUpdate
          (System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  double dVar2;
  
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))((double)param_4,piVar1,param_2,param_3);
    *(float *)(param_1 + 0x28) = (float)dVar2;
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
    *(float *)(param_1 + 0x2c) = (float)dVar2;
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
    *(float *)(param_1 + 0x30) = (float)dVar2;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    dVar2 = (double)(**(code **)(*piVar1 + 0x50))(piVar1,param_2);
    *(float *)(param_1 + 0x34) = (float)dVar2;
  }
  return 1;
}


