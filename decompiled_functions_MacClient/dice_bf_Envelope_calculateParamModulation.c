/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::calculateParamModulation
 * Entry: 003d16cc
 * Naming: semantic
 */


/* dice::bf::Envelope::calculateParamModulation() */

void __thiscall dice::bf::Envelope::calculateParamModulation(Envelope *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0x14); uVar2 = uVar2 + 1) {
    if (*(int **)(*(int *)(this + 0x10) + iVar3) != (int *)0x0) {
      iVar1 = *(int *)(this + 4);
      dVar4 = (double)(**(code **)(**(int **)(*(int *)(this + 0x10) + iVar3) + 0x18))();
      *(float *)(iVar1 + iVar3) = (float)((double)*(float *)(iVar1 + iVar3) * dVar4);
    }
    iVar3 = iVar3 + 4;
  }
  return;
}


