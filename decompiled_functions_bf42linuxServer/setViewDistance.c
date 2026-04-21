// Original: setViewDistance
// Cleaned: setViewDistance
// Address: 0x080CDE90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Setup::setViewDistance(float) */

void __thiscall dice::bf::Setup::setViewDistance(Setup *this,float param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  undefined4 extraout_EDX;
  float local_20;
  
  piVar3 = game;
  *(float *)(this + 0x444) = param_1;
  cVar4 = (**(code **)(*piVar3 + 0xb0))(piVar3);
  if (cVar4 != '\0') {
    fVar2 = *(float *)(this + 0x44c);
    if (*(float *)(this + 0x44c) < param_1) {
      fVar2 = param_1;
    }
    fVar1 = *(float *)(this + 0x448);
    if (param_1 < fVar1) {
      fVar1 = param_1;
    }
    local_20 = (param_1 - (fVar2 - fVar1)) * _DAT_0866ebc4;
    if (local_20 < param_1 * _DAT_086648e8) {
      local_20 = param_1 * _DAT_086648e8;
    }
    (**(code **)(*ai::IAISettingsModifier::instance + 0x34))
              (ai::IAISettingsModifier::instance,local_20,extraout_EDX,extraout_EDX);
  }
  return;
}

