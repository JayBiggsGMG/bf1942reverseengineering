// Original: setTime
// Cleaned: setTime
// Address: 0x085F2420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::IPIPhysicalKnown::setTime(float) */

void dice::bf::ai::IPIPhysicalKnown::setTime(float param_1)

{
  int *piVar1;
  undefined1 uVar2;
  AIObjectPhysical *this;
  longdouble lVar3;
  
  piVar1 = *(int **)(*(int *)((int)param_1 + 4) + 0x20);
  this = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
  lVar3 = (longdouble)AIObjectPhysical::getHealth(this);
  lVar3 = lVar3 / (longdouble)*(float *)(*(int *)(this + 8) + 4);
  *(undefined4 *)((int)param_1 + 8) = 0x3f000000;
  *(float *)((int)param_1 + 0xc) = (float)lVar3;
  lVar3 = (longdouble)SCurve::calculate((float)lVar3);
  *(float *)((int)param_1 + 8) =
       (float)((longdouble)_DAT_08672750 + lVar3 * (longdouble)_DAT_08672750);
  uVar2 = AIObjectPhysical::isTouchingLand(this,(Vec3 *)((int)param_1 + 0x14));
  *(undefined1 *)((int)param_1 + 0x10) = uVar2;
  return;
}

