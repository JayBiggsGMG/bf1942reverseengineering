/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::streamAll
 * Entry: 0052c1a8
 * Naming: semantic
 */


/* dice::meme::ObjectLink::streamAll(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall
dice::meme::ObjectLink::streamAll(ObjectLink *this,System *param_1,Stream *param_2)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  
  if ((*(int *)(this + 8) == 0) ||
     (cVar3 = (**(code **)(*(int *)param_2 + 100))
                        (param_2,param_1,(longlong)(int)this + 8,"Object",0), cVar3 != '\0')) {
    piVar1 = *(int **)(this + 4);
    if (piVar1 == (int *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,param_1,param_2);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


