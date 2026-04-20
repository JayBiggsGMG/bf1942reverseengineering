/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::clearAll
 * Entry: 0052be30
 * Naming: semantic
 */


/* dice::meme::ObjectLink::clearAll(dice::meme::System&) */

undefined8 __thiscall dice::meme::ObjectLink::clearAll(ObjectLink *this,System *param_1)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  undefined **local_20;
  undefined1 local_1c;
  
  if (*(int *)(this + 8) != 0) {
    local_20 = &PTR__ClearStream_00932c8c;
    local_1c = 1;
    cVar3 = ClearStream::streamObject
                      ((System *)&local_20,(Object **)param_1,(char *)(this + 8),
                       (RuntimeClass *)"Object");
    if (cVar3 == '\0') {
      return 0;
    }
    local_20 = &PTR__RuntimeObject_009334ac;
  }
  piVar1 = *(int **)(this + 4);
  if ((piVar1 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_1), cVar3 != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


