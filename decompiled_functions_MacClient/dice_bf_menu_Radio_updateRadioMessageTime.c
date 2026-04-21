/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::updateRadioMessageTime
 * Entry: 0043b1a8
 * Naming: semantic
 */


/* dice::bf::menu::Radio::updateRadioMessageTime(float) */

void __thiscall dice::bf::menu::Radio::updateRadioMessageTime(Radio *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x16c);
  *(float *)(this + 0x16c) = fVar1 + param_1;
  if (4.0 < (fVar1 + param_1) - *(float *)(this + 0x170)) {
    *(int *)(this + 0x168) = *(int *)(this + 0x168) + -1;
  }
  if (*(int *)(this + 0x168) < 1) {
    *(float *)(this + 0x16c) = 0.0;
    *(undefined4 *)(this + 0x168) = 0;
  }
  return;
}


