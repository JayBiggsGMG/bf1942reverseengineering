/*
 * Program: Battlefield 1942
 * Function: dice::bf::SpecialGameEvent::SpecialGameEvent
 * Entry: 00416358
 * Naming: semantic
 */


/* dice::bf::SpecialGameEvent::SpecialGameEvent(int) */

void __thiscall dice::bf::SpecialGameEvent::SpecialGameEvent(SpecialGameEvent *this,int param_1)

{
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a588;
  this[0xc] = SUB41(param_1,0);
  return;
}


