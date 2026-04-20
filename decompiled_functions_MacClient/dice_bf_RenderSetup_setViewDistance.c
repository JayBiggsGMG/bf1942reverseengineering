/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setViewDistance
 * Entry: 005ca858
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setViewDistance(float) */

void __thiscall dice::bf::RenderSetup::setViewDistance(RenderSetup *this,float param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;
  
  dVar4 = (double)param_1;
  *(float *)(this + 0xa0) = param_1;
  for (puVar3 = *(undefined4 **)(setup + 0x1ac);
      puVar3 != (undefined4 *)(*(int *)(setup + 0x1ac) + *(int *)(setup + 0x1b0) * 4);
      puVar3 = puVar3 + 1) {
    iVar2 = (**(code **)(*game + 0x24))(game,*puVar3);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(iVar2 + 0x74) + 0x30))(dVar4);
    }
  }
  fVar1 = (float)(dVar4 * 0.25);
  if (fVar1 <= 50.0) {
    *(float *)(this + 0xb0) = fVar1;
    *(float *)(this + 0xb4) = (float)dVar4;
  }
  else {
    *(float *)(this + 0xb0) = fVar1 - 50.0;
    *(float *)(this + 0xb4) = (float)(dVar4 - 50.0);
  }
  return;
}


