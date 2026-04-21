/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::calculateDefenseNeed
 * Entry: 0061ade8
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::calculateDefenseNeed(int) */

double __thiscall
dice::bf::ai::AIStrategicArea::calculateDefenseNeed(AIStrategicArea *this,int param_1)

{
  char cVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  iVar2 = param_1 * 4;
  if (*(int *)(this + iVar2 + 0x70) == 0) {
    dVar3 = (double)SCurve::calculate(*(float *)(this + iVar2 + 0xac));
    dVar4 = (double)(float)((double)(float)((double)*(float *)(this + iVar2 + 0x9c) +
                                           (double)*(float *)(this + iVar2 + 0xc4)) *
                           (double)(float)(2.0 - dVar3));
    cVar1 = (**(code **)(*(int *)this + 0x30))
                      ((double)(float)(2.0 - dVar3),(double)*(float *)(this + iVar2 + 0x9c),this,1,
                       param_1);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)this + 0x30))(this,2,param_1);
      if (cVar1 != '\0') {
        dVar4 = (double)(float)(dVar4 * 1.25);
      }
    }
    else {
      dVar4 = (double)(float)(dVar4 * 1.5);
    }
  }
  else {
    dVar4 = 0.0;
  }
  return dVar4;
}


