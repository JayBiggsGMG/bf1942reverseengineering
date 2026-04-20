/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::addSample
 * Entry: 0024c620
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::addSample(float) */

void __thiscall
dice::ref2::rend::SimpleLineGraphBase::addSample(SimpleLineGraphBase *this,float param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (*(float *)(this + 0x44) <= param_1) {
    if ((*(float *)(this + 0x48) < param_1) &&
       (*(float *)(this + 0x48) = param_1, this[0x4c] == (SimpleLineGraphBase)0x0)) {
      iVar2 = 0;
      for (iVar3 = 0; iVar3 < *(short *)(this + 0x2c); iVar3 = iVar3 + 1) {
        *(float *)(*(int *)(this + 0x28) + iVar2) = param_1;
        iVar2 = iVar2 + 4;
      }
      this[0x4c] = (SimpleLineGraphBase)0x1;
    }
  }
  else {
    *(float *)(this + 0x44) = param_1;
    if (this[0x4c] == (SimpleLineGraphBase)0x0) {
      iVar2 = 0;
      for (iVar3 = 0; iVar3 < *(short *)(this + 0x2c); iVar3 = iVar3 + 1) {
        *(float *)(*(int *)(this + 0x28) + iVar2) = param_1;
        iVar2 = iVar2 + 4;
      }
      this[0x4c] = (SimpleLineGraphBase)0x1;
    }
  }
  sVar1 = *(short *)(this + 0x42);
  *(short *)(this + 0x42) = sVar1 + 1;
  *(float *)(*(int *)(this + 0x28) + sVar1 * 4) = param_1;
  *(short *)(this + 0x42) =
       *(short *)(this + 0x42) -
       (*(short *)(this + 0x42) / *(short *)(this + 0x2c)) * *(short *)(this + 0x2c);
  return;
}


