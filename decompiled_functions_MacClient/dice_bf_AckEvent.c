/*
 * Program: Battlefield 1942
 * Function: dice::bf::AckEvent::AckEvent
 * Entry: 004164c0
 * Naming: semantic
 */


/* dice::bf::AckEvent::AckEvent(unsigned int) */

void __thiscall dice::bf::AckEvent::AckEvent(AckEvent *this,uint param_1)

{
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a564;
  *(uint *)(this + 0xc) = param_1;
  return;
}


