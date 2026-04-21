// Original: testAccuracy
// Cleaned: testAccuracy
// Address: 0x0865BB20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CustomCurve::testAccuracy(float, bool) const */

void __thiscall
dice::bf::ai::CustomCurve::testAccuracy(CustomCurve *this,float param_1,bool param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = 0;
  fVar2 = *(float *)(this + 0xc);
  iVar1 = (int)ROUND((float)*(int *)(this + 8) * param_1);
  fVar3 = *(float *)(this + 0x10) - fVar2;
  if (0 < iVar1) {
    while( true ) {
      fVar2 = (float)iVar4 * (fVar3 / (float)iVar1) + fVar2;
      (**(code **)this)(fVar2);
      calculate(this,fVar2,param_2);
      iVar4 = iVar4 + 1;
      if (iVar1 <= iVar4) break;
      fVar2 = *(float *)(this + 0xc);
    }
  }
  return;
}

