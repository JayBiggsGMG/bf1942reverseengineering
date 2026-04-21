/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SplitAction,dice::meme::Action>::create
 * Entry: 008b0688
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SplitAction, dice::meme::Action>::create() */

SplitAction * dice::meme::ClassTemplate<dice::meme::SplitAction,dice::meme::Action>::create(void)

{
  SplitAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (SplitAction *)0x0) {
    SplitAction::SplitAction(this);
  }
  return this;
}


