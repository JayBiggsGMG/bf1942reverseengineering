/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setFogStart
 * Entry: 005ca944
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setFogStart(float) */

void __thiscall dice::bf::RenderSetup::setFogStart(RenderSetup *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  
  if ((param_1 < *(float *)(this + 0xa0)) && (param_1 < *(float *)(this + 0xb4))) {
    *(float *)(this + 0xb0) = param_1;
    cVar4 = (**(code **)(*game + 0xb0))();
    if (cVar4 != '\0') {
      fVar1 = *(float *)(this + 0xa0);
      fVar2 = *(float *)(this + 0xb0);
      if (fVar1 < *(float *)(this + 0xb0)) {
        fVar2 = fVar1;
      }
      fVar3 = fVar1;
      if (fVar1 < *(float *)(this + 0xb4)) {
        fVar3 = *(float *)(this + 0xb4);
      }
      dVar6 = -(double)((fVar3 - fVar2) * 0.33 - fVar1);
      dVar5 = (double)(fVar1 * 0.5);
      if (dVar5 < dVar6) {
        dVar5 = dVar6;
      }
      (**(code **)(*ai::IAISettingsModifier::instance + 0x34))(dVar5);
    }
  }
  return;
}


