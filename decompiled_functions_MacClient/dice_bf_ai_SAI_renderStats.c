/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::renderStats
 * Entry: 00622f58
 * Naming: semantic
 */


/* dice::bf::ai::SAI::renderStats() */

void __thiscall dice::bf::ai::SAI::renderStats(SAI *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (this[8] != (SAI)0x0) {
    cVar1 = (**(code **)(*IAISettings::instance + 0x70))();
    if (cVar1 != '\0') {
      uVar2 = 0;
      iVar3 = 0;
      while( true ) {
        if (*(uint *)(this + 0x3c) <= uVar2) break;
        SAIMapRenderUtil::update(*(SAIMapRendInfo **)(*(int *)(this + 0x38) + iVar3));
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 4;
      }
    }
    this[8] = (SAI)0x0;
    ScalarMap::sortLargest
              (*(ScalarMap **)(*(int *)(this + 4) + *(int *)(*(int *)(this + 4) + 0x40) * 4 + 0x4c),
               10,(int *)(this + 0x10));
  }
  cVar1 = (**(code **)(*IAISettings::instance + 0x70))();
  if (cVar1 != '\0') {
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(this + 0x3c); uVar2 = uVar2 + 1) {
      SAIMapRenderUtil::render(*(SAIMapRendInfo **)(*(int *)(this + 0x38) + iVar3));
      iVar3 = iVar3 + 4;
    }
  }
  return;
}


