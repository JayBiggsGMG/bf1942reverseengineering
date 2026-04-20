// Original: setTime
// Cleaned: setTime
// Address: 0x085F2970


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::IPIPhysicalReal::setTime(float) */

void dice::bf::ai::IPIPhysicalReal::setTime(float param_1)

{
  float fVar1;
  int *piVar2;
  AIObjectPhysical *this;
  longdouble lVar3;
  
  piVar2 = *(int **)(*(int *)((int)param_1 + 4) + 0x20);
  this = (AIObjectPhysical *)(**(code **)(*piVar2 + 0x98))(piVar2,1);
  lVar3 = (longdouble)AIObjectPhysical::getHealth(this);
  fVar1 = *(float *)(*(int *)(this + 8) + 4);
  *(undefined4 *)((int)param_1 + 8) = 0x3f000000;
  lVar3 = (longdouble)SCurve::calculate((float)(lVar3 / (longdouble)fVar1));
  *(float *)((int)param_1 + 8) =
       (float)((longdouble)_DAT_08672750 + lVar3 * (longdouble)_DAT_08672750);
  return;
}

