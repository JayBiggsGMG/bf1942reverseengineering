/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphBase::addSamples
 * Entry: 0024b868
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphBase::addSamples(float*) */

void __thiscall
dice::ref2::rend::SimpleBlockGraphBase::addSamples(SimpleBlockGraphBase *this,float *param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    sVar2 = *(short *)(this + 0x22);
    if (sVar2 <= iVar3) break;
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    *(float *)(*(int *)(this + 0x1c) + (*(short *)(this + 0x2c) + iVar3) * 4) = fVar1;
    iVar3 = iVar3 + 1;
  }
  iVar3 = (int)*(short *)(this + 0x20) * (int)sVar2;
  *(short *)(this + 0x2c) =
       (*(short *)(this + 0x2c) + sVar2) -
       (short)((int)(short)(*(short *)(this + 0x2c) + sVar2) / iVar3) * (short)iVar3;
  return;
}


