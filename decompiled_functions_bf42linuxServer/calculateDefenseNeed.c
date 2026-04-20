// Original: calculateDefenseNeed
// Cleaned: calculateDefenseNeed
// Address: 0x086453D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::calculateDefenseNeed(int) */

longdouble __thiscall
dice::bf::ai::AIStrategicArea::calculateDefenseNeed(AIStrategicArea *this,int param_1)

{
  float fVar1;
  double dVar2;
  char cVar3;
  undefined4 uVar4;
  longdouble lVar5;
  
  if (*(int *)(this + param_1 * 4 + 0x70) == 0) {
    lVar5 = (longdouble)SCurve::calculate(*(float *)(this + param_1 * 4 + 0xac));
    fVar1 = (float)(((longdouble)*(float *)(this + param_1 * 4 + 0xc4) +
                    (longdouble)*(float *)(this + param_1 * 4 + 0x9c)) *
                   ((longdouble)_DAT_08674bc4 - lVar5));
    uVar4 = (**(code **)(*(int *)this + 0x30))(this,1,param_1);
    dVar2 = _DAT_086b6868;
    if ((char)uVar4 == '\0') {
      cVar3 = (**(code **)(*(int *)this + 0x30))(this,2,param_1,uVar4);
      dVar2 = _DAT_086829a8;
      if (cVar3 == '\0') {
        return (longdouble)fVar1;
      }
    }
    lVar5 = (longdouble)((float)dVar2 * fVar1);
  }
  else {
    lVar5 = (longdouble)0;
  }
  return lVar5;
}

