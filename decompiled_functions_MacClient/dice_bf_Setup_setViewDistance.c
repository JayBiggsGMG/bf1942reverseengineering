/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setViewDistance
 * Entry: 005dd9f4
 * Naming: semantic
 */


/* dice::bf::Setup::setViewDistance(float) */

void __thiscall dice::bf::Setup::setViewDistance(Setup *this,float param_1)

{
  char cVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)param_1;
  if (*(float *)(*(int *)(menu::menuManager + 0x14) + 0x1c) == -1.0) {
    *(float *)(*(int *)(menu::menuManager + 0x14) + 0x1c) = param_1;
  }
  RenderSetup::setViewDistance(*(RenderSetup **)(this + 0x21c),param_1);
  cVar1 = (**(code **)(*game + 0xb0))();
  if (cVar1 != '\0') {
    dVar2 = (double)RenderSetup::getFogStart(*(RenderSetup **)(this + 0x21c));
    if (dVar5 < dVar2) {
      dVar2 = dVar5;
    }
    dVar3 = (double)RenderSetup::getFogEnd(*(RenderSetup **)(this + 0x21c));
    dVar4 = dVar5;
    if (dVar5 < dVar3) {
      dVar4 = dVar3;
    }
    dVar3 = (double)(float)(dVar5 * 0.5);
    dVar5 = (double)((float)(dVar5 - (double)(float)(dVar4 - dVar2)) * 0.33);
    if (dVar3 < dVar5) {
      dVar3 = dVar5;
    }
    (**(code **)(*ai::IAISettingsModifier::instance + 0x34))(dVar3);
  }
  return;
}


