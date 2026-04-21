/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::findObjectLinkHierarchical
 * Entry: 0052c05c
 * Naming: semantic
 */


/* dice::meme::ObjectLink::findObjectLinkHierarchical(dice::meme::System&, dice::meme::Object*) */

ObjectLink * __thiscall
dice::meme::ObjectLink::findObjectLinkHierarchical(ObjectLink *this,System *param_1,Object *param_2)

{
  int *piVar1;
  
  if (*(Object **)(this + 8) != param_2) {
    piVar1 = *(int **)(this + 4);
    if (piVar1 == (int *)0x0) {
      this = (ObjectLink *)0x0;
    }
    else {
      this = (ObjectLink *)(**(code **)(*piVar1 + 0x48))(piVar1,param_1);
    }
  }
  return this;
}


