/*
 * Program: Battlefield 1942
 * Function: dice::bf::HitFromPosEvent::HitFromPosEvent
 * Entry: 00414a80
 * Naming: semantic
 */


/* dice::bf::HitFromPosEvent::HitFromPosEvent(char, char) */

void __thiscall
dice::bf::HitFromPosEvent::HitFromPosEvent(HitFromPosEvent *this,char param_1,char param_2)

{
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a6f0;
  this[0xc] = (HitFromPosEvent)param_1;
  this[0xd] = (HitFromPosEvent)param_2;
  return;
}


