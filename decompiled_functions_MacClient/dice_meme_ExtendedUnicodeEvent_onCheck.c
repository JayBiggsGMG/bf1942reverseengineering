/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExtendedUnicodeEvent::onCheck
 * Entry: 00533a6c
 * Naming: semantic
 */


/* dice::meme::ExtendedUnicodeEvent::onCheck(dice::meme::System&, dice::meme::EventData&) */

uint __thiscall
dice::meme::ExtendedUnicodeEvent::onCheck
          (ExtendedUnicodeEvent *this,System *param_1,EventData *param_2)

{
  char cVar2;
  uint uVar1;
  
  cVar2 = UnicodeEvent::onCheck((UnicodeEvent *)this,param_1,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = ((uint)(byte)(((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x10) ^ 0x80000000)
                                  - 4503601774854144.0) == *(float *)(param_2 + 0xc)) << 1) << 0x1c)
            >> 0x1d;
  }
  return uVar1;
}


