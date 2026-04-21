/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,dice::meme::TabstopManagerNode>::create
 * Entry: 008bbcc4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,
   dice::meme::TabstopManagerNode>::create() */

ExtendedRememberingTabstopManagerNode *
dice::meme::
ClassTemplate<dice::meme::ExtendedRememberingTabstopManagerNode,dice::meme::TabstopManagerNode>::
create(void)

{
  ExtendedRememberingTabstopManagerNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (ExtendedRememberingTabstopManagerNode *)0x0) {
    ExtendedRememberingTabstopManagerNode::ExtendedRememberingTabstopManagerNode(this);
  }
  return this;
}


