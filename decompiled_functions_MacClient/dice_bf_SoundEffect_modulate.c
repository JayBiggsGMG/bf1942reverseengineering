/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundEffect::modulate
 * Entry: 003d2048
 * Naming: semantic
 */


/* dice::bf::SoundEffect::modulate(float&) */

void __thiscall dice::bf::SoundEffect::modulate(SoundEffect *this,float *param_1)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 8); uVar1 = uVar1 + 1) {
    dVar3 = (double)(**(code **)(**(int **)(*(int *)(this + 4) + iVar2) + 0x18))();
    iVar2 = iVar2 + 4;
    *param_1 = (float)((double)*param_1 * dVar3);
  }
  return;
}


