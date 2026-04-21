/*
 * Program: Battlefield 1942
 * Function: dice::meme::Event::onCheck
 * Entry: 005332ac
 * Naming: semantic
 */


/* dice::meme::Event::onCheck(dice::meme::System&, dice::meme::EventData&) */

undefined8 __thiscall dice::meme::Event::onCheck(Event *this,System *param_1,EventData *param_2)

{
  if ((this[4] != (Event)0x0) && ((uint)(byte)this[4] != *(uint *)(param_2 + 4))) {
    return 0;
  }
  return 1;
}


