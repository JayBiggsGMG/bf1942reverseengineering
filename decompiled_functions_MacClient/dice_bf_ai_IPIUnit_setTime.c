/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::setTime
 * Entry: 0066b4bc
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::setTime(float) */

void __thiscall dice::bf::ai::IPIUnit::setTime(IPIUnit *this,float param_1)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if ((ulonglong)*(uint *)(this + 4) == 0xffffffffffffffdc) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(*(uint *)(this + 4) + 0x24);
  }
  getAmmo(this,param_1);
  dVar2 = (double)(**(code **)(*piVar1 + 0x14))(piVar1);
  dVar4 = 0.25;
  dVar3 = (double)SCurve::calculate(*(float *)(this + 0x14));
  dVar3 = (double)(float)(dVar3 * 0.5 + dVar4);
  dVar2 = (double)SCurve::calculate((float)dVar2);
  *(float *)(this + 0x10) = (float)(dVar2 * 0.25 + dVar3);
  calculateStrengths(this);
  return;
}


