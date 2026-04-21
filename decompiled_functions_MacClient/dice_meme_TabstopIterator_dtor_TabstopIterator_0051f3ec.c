/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIterator::~TabstopIterator
 * Entry: 0051f3ec
 * Naming: semantic
 */


/* dice::meme::TabstopIterator::~TabstopIterator() */

void __thiscall dice::meme::TabstopIterator::~TabstopIterator(TabstopIterator *this)

{
  void *in_r4;
  
  *(undefined ***)this = &PTR_iterate_00931c10;
  (**(code **)(**(int **)(this + 8) + 0x58))
            ((double)*(float *)(this + 0x14),(double)*(float *)(this + 0x18));
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


