/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::onCheck
 * Entry: 00532e08
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::onCheck(dice::meme::System&, dice::meme::EventData&) */

uint __thiscall
dice::meme::ButtonEvent::onCheck(ButtonEvent *this,System *param_1,EventData *param_2)

{
  char cVar2;
  uint uVar1;
  
  cVar2 = Event::onCheck((Event *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (*(int *)(this + 8) == *(int *)param_2) {
    uVar1 = ((uint)(byte)(((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0xc) ^ 0x80000000) -
                                  4503601774854144.0) == *(float *)(param_2 + 8)) << 1) << 0x1c) >>
            0x1d;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


