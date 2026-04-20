// Original: HitFromPosEvent
// Cleaned: HitFromPosEvent
// Address: 0x08125760


/* dice::bf::HitFromPosEvent::HitFromPosEvent(char, char) */

void __thiscall
dice::bf::HitFromPosEvent::HitFromPosEvent(HitFromPosEvent *this,char param_1,char param_2)

{
  this[0xc] = (HitFromPosEvent)param_1;
  *(undefined ***)this = &PTR_getType_086c7d48;
  *(undefined4 *)(this + 8) = 0;
  this[0xd] = (HitFromPosEvent)param_2;
  return;
}

