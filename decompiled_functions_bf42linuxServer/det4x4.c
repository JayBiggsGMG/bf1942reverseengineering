// Original: det4x4
// Cleaned: det4x4
// Address: 0x08338050


/* maya::AwMatrix::det4x4() const */

longdouble __thiscall maya::AwMatrix::det4x4(AwMatrix *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  longdouble lVar7;
  longdouble lVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  
  dVar1 = *(double *)(this + 0x28);
  lVar7 = (longdouble)*(double *)(this + 0x20);
  dVar2 = *(double *)(this + 0x30);
  dVar3 = *(double *)(this + 0x38);
  dVar4 = *(double *)(this + 0x50);
  lVar8 = (longdouble)*(double *)(this + 0x40);
  dVar5 = *(double *)(this + 0x60);
  lVar9 = (longdouble)*(double *)(this + 0x58);
  lVar10 = (longdouble)*(double *)(this + 0x78);
  lVar11 = (longdouble)dVar4 * lVar10 - (longdouble)*(double *)(this + 0x70) * lVar9;
  lVar12 = (longdouble)*(double *)(this + 0x48) * lVar10 -
           (longdouble)*(double *)(this + 0x68) * lVar9;
  lVar9 = lVar10 * lVar8 - lVar9 * (longdouble)dVar5;
  dVar6 = *(double *)(this + 0x48) * *(double *)(this + 0x70) - *(double *)(this + 0x68) * dVar4;
  lVar7 = (longdouble)*(double *)(this + 0x70) * lVar8 - (longdouble)dVar5 * (longdouble)dVar4;
  lVar7 = lVar8 * (longdouble)*(double *)(this + 0x68) -
          (longdouble)dVar5 * (longdouble)*(double *)(this + 0x48);
  return (((((longdouble)dVar1 * lVar11 - (longdouble)dVar2 * lVar12) +
           (longdouble)dVar3 * (longdouble)dVar6) * (longdouble)*(double *)this -
          ((lVar11 * lVar7 - (longdouble)dVar2 * lVar9) + (longdouble)dVar3 * lVar7) *
          (longdouble)*(double *)(this + 8)) +
         ((longdouble)dVar3 * lVar7 + (lVar12 * lVar7 - lVar9 * (longdouble)dVar1)) *
         (longdouble)*(double *)(this + 0x10)) -
         ((lVar7 * (longdouble)dVar6 - lVar7 * (longdouble)dVar1) + lVar7 * (longdouble)dVar2) *
         (longdouble)*(double *)(this + 0x18);
}

