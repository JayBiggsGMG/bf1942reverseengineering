// Original: setTime
// Cleaned: setTime
// Address: 0x085F20A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::IPIPhysicalDummy::setTime(float) */

void dice::bf::ai::IPIPhysicalDummy::setTime(float param_1)

{
  int *piVar1;
  AIObjectPhysical *this;
  longdouble lVar2;
  
  piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 0x20);
  this = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
  lVar2 = (longdouble)AIObjectPhysical::getHealth(this);
  lVar2 = lVar2 / (longdouble)*(float *)(*(int *)(this + 8) + 4);
  *(undefined4 *)((int)param_1 + 8) = 0x3f000000;
  *(float *)((int)param_1 + 0xc) = (float)lVar2;
  lVar2 = (longdouble)SCurve::calculate((float)lVar2);
  *(float *)((int)param_1 + 8) =
       (float)((longdouble)_DAT_08672750 + lVar2 * (longdouble)_DAT_08672750);
  return;
}

