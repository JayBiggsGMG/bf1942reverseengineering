/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIndexIterator::~TabstopIndexIterator
 * Entry: 0050a80c
 * Naming: semantic
 */


/* dice::meme::TabstopIndexIterator::~TabstopIndexIterator() */

void __thiscall dice::meme::TabstopIndexIterator::~TabstopIndexIterator(TabstopIndexIterator *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR_iterate_0092e6e0;
  (**(code **)(**(int **)(this + 8) + 0x58))
            ((double)*(float *)(this + 0xc),(double)*(float *)(this + 0x10));
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


