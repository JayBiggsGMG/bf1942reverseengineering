/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationReal::setTime
 * Entry: 00668d0c
 * Naming: semantic
 */


/* dice::bf::ai::InformationReal::setTime(float) */

void __thiscall dice::bf::ai::InformationReal::setTime(InformationReal *this,float param_1)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = (double)param_1;
  if ((double)(*(float *)(this + 0x1c) + *(float *)(this + 8)) < dVar3) {
    if ((*(uint *)(this + 0x10) & 8) != 0) {
      piVar1 = *(int **)(this + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))(piVar1);
        dVar4 = (double)(**(code **)(*piVar1 + 0x14))(piVar1);
        iVar2 = *(int *)(this + 0x30);
        dVar6 = 0.25;
        dVar5 = (double)SCurve::calculate(*(float *)(iVar2 + 0x14));
        dVar5 = (double)(float)(dVar5 * 0.5 + dVar6);
        dVar4 = (double)SCurve::calculate((float)dVar4);
        *(float *)(iVar2 + 0x10) = (float)(dVar4 * 0.25 + dVar5);
      }
    }
    iVar2 = 0;
    do {
      if (*(int **)(this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x24) + 0x10))(dVar3);
      }
      iVar2 = iVar2 + 1;
      this = this + 4;
    } while (iVar2 < 6);
  }
  return;
}


