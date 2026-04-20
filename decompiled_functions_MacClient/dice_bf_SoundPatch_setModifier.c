/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::setModifier
 * Entry: 003cbcd8
 * Naming: semantic
 */


/* dice::bf::SoundPatch::setModifier(unsigned int, float) */

void __thiscall dice::bf::SoundPatch::setModifier(SoundPatch *this,uint param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_2;
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 4); uVar1 = uVar1 + 1) {
    if (*(ControlSources **)(*(int *)(this + 0xb4) + iVar2) != (ControlSources *)0x0) {
      ControlSources::setExtern
                (*(ControlSources **)(*(int *)(this + 0xb4) + iVar2),param_1,(float)dVar3);
    }
    iVar2 = iVar2 + 4;
  }
  return;
}


