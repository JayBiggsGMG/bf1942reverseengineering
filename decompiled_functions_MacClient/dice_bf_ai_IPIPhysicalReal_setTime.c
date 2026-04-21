/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::setTime
 * Entry: 0066b00c
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::setTime(float) */

void dice::bf::ai::IPIPhysicalReal::setTime(float param_1)

{
  int *piVar1;
  int in_r3;
  AIObjectPhysical *this;
  double dVar2;
  double dVar3;
  
  piVar1 = *(int **)(*(int *)(in_r3 + 4) + 0x20);
  this = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))((double)param_1,piVar1,1);
  dVar3 = (double)*(float *)(*(int *)(this + 8) + 4);
  dVar2 = (double)AIObjectPhysical::getHealth(this);
  *(float *)(in_r3 + 8) = 0.5;
  dVar2 = (double)SCurve::calculate((float)(dVar2 / dVar3));
  *(float *)(in_r3 + 8) = (float)(dVar2 * 0.5 + (double)*(float *)(in_r3 + 8));
  return;
}


