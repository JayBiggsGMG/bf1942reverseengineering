// Original: setTime
// Cleaned: setTime
// Address: 0x085EF8B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::InformationReal::setTime(float) */

void __thiscall dice::bf::ai::InformationReal::setTime(InformationReal *this,float param_1)

{
  int *piVar1;
  longdouble lVar2;
  int iVar3;
  int unaff_ESI;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  
  if (*(float *)(this + 8) + *(float *)(this + 0x1c) < param_1) {
    if (((*(uint *)(this + 0x10) >> 3 & 1) != 0) &&
       (piVar1 = *(int **)(this + 0x24), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
      unaff_ESI = *(int *)(this + 0x30);
      lVar4 = (longdouble)(**(code **)(*piVar1 + 0x14))(piVar1);
      lVar5 = (longdouble)SCurve::calculate(*(float *)(unaff_ESI + 0x14));
      lVar6 = (longdouble)_DAT_08672750;
      lVar2 = (longdouble)_DAT_086851e8;
      lVar4 = (longdouble)SCurve::calculate((float)lVar4);
      *(float *)(unaff_ESI + 0x10) =
           (float)((longdouble)0.25 * lVar4 + (longdouble)(float)(lVar6 * lVar5 + lVar2));
    }
    iVar3 = 0;
    do {
      if (*(int **)(this + iVar3 * 4 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar3 * 4 + 0x24) + 0x10))
                  (*(undefined4 *)(this + iVar3 * 4 + 0x24),param_1,unaff_ESI,unaff_ESI);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
  }
  return;
}

