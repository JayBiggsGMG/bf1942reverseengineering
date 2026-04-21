/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::applyEffects
 * Entry: 003ced60
 * Naming: semantic
 */


/* dice::bf::ToneStream::applyEffects(float) */

void __thiscall dice::bf::ToneStream::applyEffects(ToneStream *this,float param_1)

{
  float fVar1;
  int *piVar2;
  char cVar5;
  uint uVar4;
  undefined8 uVar3;
  double dVar6;
  double dVar7;
  
  dVar6 = (double)param_1;
  cVar5 = (**(code **)(*(int *)this + 0x14))();
  if (cVar5 == '\0') {
    *(float *)(this + 0x20) = 1.0;
    *(float *)(this + 0x1c) = 0.0;
  }
  if (*(float *)(this + 0x1c) == 0.0) {
    dVar7 = (double)*(float *)(this + 0x10);
    uVar4 = _rand();
    fVar1 = (float)(-dVar7 + (double)(((float)(dVar7 + (double)*(float *)(this + 0x14)) *
                                      (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                             4503601774854144.0)) / 32767.0));
    *(float *)(this + 0x18) = fVar1;
    *(float *)(this + 0x1c) = 1.0;
    *(float *)(this + 0x20) = *(float *)(this + 0x20) + fVar1;
  }
  if (*(int *)(this + 8) != 0) {
    fVar1 = *(float *)(this + 0xc);
    *(float *)(this + 0xc) = (float)((double)fVar1 + dVar6);
    if ((ITone::m_pitchChangeTime < (float)((double)fVar1 + dVar6)) ||
       (cVar5 = (**(code **)(*(int *)this + 0x14))((longlong)(int)this), cVar5 == '\0')) {
      *(float *)(this + 0x20) = 1.0;
      (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8),(longlong)(int)this + 0x20);
      *(float *)(this + 0x20) = *(float *)(this + 0x20) + *(float *)(this + 0x18);
      *(float *)(this + 0xc) = 0.0;
    }
    *(undefined4 *)(this + 8) = 0;
  }
  uVar3 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
  _MPEnterCriticalRegion(uVar3,0xffffffff7fffffff);
  (**(code **)(**(int **)(this + 0x58) + 0x28))((double)*(float *)(this + 0x20));
  (**(code **)(**(int **)(this + 0x58) + 0x24))
            ((double)(*(float *)(this + 4) * ITone::m_globalVolume));
  if (this[0x28] != (ToneStream)0x0) {
    piVar2 = *(int **)(this + 0x58);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x58))
                (piVar2,*(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38),
                 *(undefined4 *)(this + 0x3c));
      (**(code **)(*piVar2 + 0x5c))
                (piVar2,*(undefined4 *)(this + 0x40),*(undefined4 *)(this + 0x44),
                 *(undefined4 *)(this + 0x48));
    }
  }
  (**(code **)(**(int **)(this + 0x58) + 0x48))();
  (**(code **)(**(int **)(this + 0x58) + 0x50))();
  _MPExitCriticalRegion();
  return;
}


