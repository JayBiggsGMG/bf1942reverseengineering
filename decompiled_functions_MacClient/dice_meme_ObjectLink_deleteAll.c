/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::deleteAll
 * Entry: 0052bf08
 * Naming: semantic
 */


/* dice::meme::ObjectLink::deleteAll(dice::meme::System&) */

undefined8 __thiscall dice::meme::ObjectLink::deleteAll(ObjectLink *this,System *param_1)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  
  if ((*(int *)(this + 8) == 0) ||
     (cVar3 = RuntimeObject::destroy((RuntimeObject **)(this + 8)), cVar3 != '\0')) {
    piVar1 = *(int **)(this + 4);
    if ((piVar1 == (int *)0x0) ||
       (cVar3 = (**(code **)(*piVar1 + 0x40))(piVar1,param_1), cVar3 != '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


