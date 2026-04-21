/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::clear
 * Entry: 00530b58
 * Naming: semantic
 */


/* dice::meme::ObjectList::clear(dice::meme::System&) */

undefined8 __thiscall dice::meme::ObjectList::clear(ObjectList *this,System *param_1)

{
  undefined4 *puVar1;
  Link *this_00;
  char cVar2;
  
  puVar1 = *(undefined4 **)(this + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(this + 4);
      if (puVar1 != (undefined4 *)0x0) {
        this_00 = (Link *)*puVar1;
        if (this_00 != (Link *)0x0) {
          Link::~Link(this_00);
          operator_delete(this_00);
        }
        operator_delete(puVar1);
      }
      *(undefined4 *)(this + 4) = 0;
      return 1;
    }
    if ((puVar1[2] != 0) && (cVar2 = Object::clear(param_1,(Object **)(puVar1 + 2)), cVar2 == '\0'))
    break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 0;
}


