/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::save
 * Entry: 0052bd1c
 * Naming: semantic
 */


/* dice::meme::ObjectLink::save(dice::meme::System&) */

undefined8 __thiscall dice::meme::ObjectLink::save(ObjectLink *this,System *param_1)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  
  uVar3 = 1;
  if ((*(int *)(this + 8) != 0) &&
     (cVar2 = Object::saveNewStream(param_1,(Object **)(this + 8)), cVar2 == '\0')) {
    uVar3 = 0;
  }
  piVar1 = *(int **)(this + 4);
  if ((piVar1 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1), cVar2 == '\0')) {
    uVar3 = 0;
  }
  return uVar3;
}


