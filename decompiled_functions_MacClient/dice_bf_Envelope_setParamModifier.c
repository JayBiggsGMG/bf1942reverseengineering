/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::setParamModifier
 * Entry: 003d164c
 * Naming: semantic
 */


/* dice::bf::Envelope::setParamModifier(unsigned int, dice::bf::IEnvelope*) */

undefined8 __thiscall
dice::bf::Envelope::setParamModifier(Envelope *this,uint param_1,IEnvelope *param_2)

{
  if (*(uint *)(this + 0x14) <= param_1) {
    return 0;
  }
  *(IEnvelope **)(*(int *)(this + 0x10) + param_1 * 4) = param_2;
  return 1;
}


