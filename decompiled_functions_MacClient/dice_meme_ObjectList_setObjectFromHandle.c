/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::setObjectFromHandle
 * Entry: 00530c94
 * Naming: semantic
 */


/* dice::meme::ObjectList::setObjectFromHandle(int, dice::meme::Object*) */

undefined8 __thiscall
dice::meme::ObjectList::setObjectFromHandle(ObjectList *this,int param_1,Object *param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  *(Object **)(param_1 + 8) = param_2;
  return 1;
}


