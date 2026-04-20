/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::addObject
 * Entry: 00530dcc
 * Naming: semantic
 */


/* dice::meme::ObjectList::addObject(dice::meme::System&, int, dice::meme::Object*) */

undefined8 __thiscall
dice::meme::ObjectList::addObject(ObjectList *this,System *param_1,int param_2,Object *param_3)

{
  undefined8 uVar1;
  RuntimeClass *pRVar2;
  RuntimeClass *this_00;
  char cVar4;
  int *piVar3;
  
  if (param_3 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    pRVar2 = (RuntimeClass *)(**(code **)(*(int *)this + 0x40))();
    this_00 = (RuntimeClass *)(**(code **)(*(int *)param_3 + 8))(param_3);
    cVar4 = RuntimeClass::is(this_00,pRVar2);
    if (cVar4 == '\0') {
      uVar1 = 0;
    }
    else if (param_2 == 0) {
      uVar1 = (**(code **)(*(int *)this + 0x44))(this,param_1,param_3);
    }
    else {
      piVar3 = operator_new(0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = (int)param_3;
      }
      *piVar3 = param_2;
      piVar3[1] = *(int *)(param_2 + 4);
      if (*(int *)(param_2 + 4) == 0) {
        *(int **)(this + 4) = piVar3;
      }
      else {
        if (*(int *)(this + 4) == param_2) {
          *(int **)(this + 4) = piVar3;
        }
        **(undefined4 **)(param_2 + 4) = piVar3;
      }
      *(int **)(param_2 + 4) = piVar3;
      uVar1 = 1;
    }
  }
  return uVar1;
}


