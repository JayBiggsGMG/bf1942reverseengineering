/*
 * Program: Battlefield 1942
 * Function: dice::bf::Ramp::getModulation
 * Entry: 003d1b54
 * Naming: semantic
 */


/* dice::bf::Ramp::getModulation() */

double __thiscall dice::bf::Ramp::getModulation(Ramp *this)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double in_f31;
  
  calculateParamModulation(this);
  dVar3 = (double)Envelope::getControlSource((Envelope *)this);
  pfVar1 = *(float **)(this + 4);
  dVar4 = (double)*pfVar1;
  dVar5 = (double)pfVar1[2];
  if (dVar4 < dVar3) {
    if (dVar3 < (double)pfVar1[1]) {
      iVar2 = FUN_007a4420((double)pfVar1[4]);
      if (iVar2 == 1) {
        in_f31 = (double)calculateQuick(this,(float)dVar3);
      }
      else if (iVar2 < 1) {
        if (-1 < iVar2) {
          in_f31 = (double)calculateLinear(this,(float)dVar3);
        }
      }
      else if (iVar2 < 3) {
        in_f31 = (double)calculateSlow(this,(float)dVar3);
      }
      dVar5 = (double)(float)(dVar5 + in_f31);
    }
    else {
      dVar5 = (double)(float)(dVar5 + (double)pfVar1[3]);
    }
  }
  else if ((dVar4 == (double)pfVar1[1]) && (dVar4 <= dVar3)) {
    dVar5 = (double)(float)(dVar5 + (double)pfVar1[3]);
  }
  return dVar5;
}


