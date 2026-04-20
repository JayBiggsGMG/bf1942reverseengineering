/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::RememberingTabstopManagerNode,dice::meme::TabstopManagerNode>::create
 * Entry: 008bbdd0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::RememberingTabstopManagerNode,
   dice::meme::TabstopManagerNode>::create() */

RememberingTabstopManagerNode *
dice::meme::ClassTemplate<dice::meme::RememberingTabstopManagerNode,dice::meme::TabstopManagerNode>
::create(void)

{
  RememberingTabstopManagerNode *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x10,in_r4);
  if (this != (RememberingTabstopManagerNode *)0x0) {
    RememberingTabstopManagerNode::RememberingTabstopManagerNode(this);
  }
  return this;
}


