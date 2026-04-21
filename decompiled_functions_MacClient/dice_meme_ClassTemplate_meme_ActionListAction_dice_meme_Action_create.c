/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ActionListAction,dice::meme::Action>::create
 * Entry: 008abbcc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ActionListAction, dice::meme::Action>::create() */

ActionListAction *
dice::meme::ClassTemplate<dice::meme::ActionListAction,dice::meme::Action>::create(void)

{
  ActionListAction *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (ActionListAction *)0x0) {
    ActionListAction::ActionListAction(this);
  }
  return this;
}


