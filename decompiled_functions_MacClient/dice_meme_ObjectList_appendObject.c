/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectList::appendObject
 * Entry: 00530cb8
 * Naming: semantic
 */


/* dice::meme::ObjectList::appendObject(dice::meme::System&, dice::meme::Object*) */

undefined8 __thiscall
dice::meme::ObjectList::appendObject(ObjectList *this,System *param_1,Object *param_2)

{
  undefined8 uVar1;
  RuntimeClass *pRVar2;
  RuntimeClass *this_00;
  char cVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  
  if (param_2 == (Object *)0x0) {
    uVar1 = 0;
  }
  else {
    pRVar2 = (RuntimeClass *)(**(code **)(*(int *)this + 0x40))(this,param_1);
    this_00 = (RuntimeClass *)(**(code **)(*(int *)param_2 + 8))(param_2);
    cVar4 = RuntimeClass::is(this_00,pRVar2);
    if (cVar4 == '\0') {
      uVar1 = 0;
    }
    else {
      puVar3 = *(undefined4 **)(this + 4);
      if (*(undefined4 **)(this + 4) == (undefined4 *)0x0) {
        puVar3 = operator_new(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = param_2;
        }
        *(undefined4 **)(this + 4) = puVar3;
        *(undefined4 **)(this + 0xc) = puVar3;
        *(undefined4 **)(this + 8) = puVar3;
        uVar1 = 1;
      }
      else {
        do {
          puVar5 = puVar3;
          puVar3 = (undefined4 *)*puVar5;
        } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
        puVar3 = operator_new(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = param_2;
        }
        *puVar5 = puVar3;
        puVar3[1] = puVar5;
        uVar1 = 1;
        *(undefined4 *)(this + 8) = *puVar5;
      }
    }
  }
  return uVar1;
}


