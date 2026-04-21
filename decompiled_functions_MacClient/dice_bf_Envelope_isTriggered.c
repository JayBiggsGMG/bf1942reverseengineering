/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::isTriggered
 * Entry: 003d1764
 * Naming: semantic
 */


/* dice::bf::Envelope::isTriggered() */

uint __thiscall dice::bf::Envelope::isTriggered(Envelope *this)

{
  uint uVar1;
  double dVar2;
  
  if (this[0x28] == (Envelope)0x0) {
    uVar1 = 1;
  }
  else {
    dVar2 = (double)(**(code **)(*(int *)this + 0x18))();
    uVar1 = ((uint)(byte)((0.0 < dVar2) << 2) << 0x1c) >> 0x1e;
  }
  return uVar1;
}


