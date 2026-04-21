/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::~ObjectList
 * Entry: 00530ac8
 * Naming: semantic
 */


/* dice::meme::ObjectList::~ObjectList() */

void __thiscall dice::meme::ObjectList::~ObjectList(ObjectList *this)

{
  undefined4 *puVar1;
  Link *this_00;
  void *in_r4;
  
  *(undefined ***)this = &PTR__ObjectList_0093362c;
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 != (undefined4 *)0x0) {
    this_00 = (Link *)*puVar1;
    if (this_00 != (Link *)0x0) {
      Link::~Link(this_00);
      operator_delete(this_00);
    }
    operator_delete(puVar1);
  }
  List::~List((List *)this);
  Memory::operator_delete((Memory *)this,in_r4);
  return;
}


