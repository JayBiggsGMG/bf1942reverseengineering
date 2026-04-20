/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::setTime
 * Entry: 0066ad14
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::setTime(float) */

void dice::bf::ai::IPIPhysicalKnown::setTime(float param_1)

{
  int *piVar1;
  int in_r3;
  AIObjectPhysical *this;
  undefined1 uVar2;
  double dVar3;
  double dVar4;
  
  piVar1 = *(int **)(*(int *)(in_r3 + 4) + 0x20);
  this = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))((double)param_1,piVar1,1);
  dVar4 = (double)*(float *)(*(int *)(this + 8) + 4);
  dVar3 = (double)AIObjectPhysical::getHealth(this);
  *(float *)(in_r3 + 0xc) = (float)(dVar3 / dVar4);
  *(float *)(in_r3 + 8) = 0.5;
  dVar3 = (double)SCurve::calculate((float)(dVar3 / dVar4));
  *(float *)(in_r3 + 8) = (float)(dVar3 * 0.5 + (double)*(float *)(in_r3 + 8));
  uVar2 = AIObjectPhysical::isTouchingLand(this,(Vec3 *)(in_r3 + 0x14));
  *(undefined1 *)(in_r3 + 0x10) = uVar2;
  return;
}


