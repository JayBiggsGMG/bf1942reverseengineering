/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeObject::create
 * Entry: 0052e8dc
 * Naming: semantic
 */


/* dice::meme::RuntimeObject::create(dice::meme::RuntimeObject*&, dice::meme::RuntimeClass*) */

undefined8 dice::meme::RuntimeObject::create(RuntimeObject **param_1,RuntimeClass *param_2)

{
  undefined8 uVar1;
  char cVar3;
  int *piVar2;
  RuntimeObject *local_20 [8];
  
  destroy(param_1);
  if (param_2 == (RuntimeClass *)0x0) {
    uVar1 = 0;
  }
  else {
    local_20[0] = (RuntimeObject *)(**(code **)(*(int *)param_2 + 0xc))(param_2);
    if (local_20[0] == (RuntimeObject *)0x0) {
      uVar1 = 0;
    }
    else {
      cVar3 = (**(code **)(*(int *)local_20[0] + 0x14))();
      if (cVar3 == '\0') {
        destroy(local_20);
        uVar1 = 0;
      }
      else {
        *param_1 = local_20[0];
        piVar2 = (int *)(**(code **)(*(int *)local_20[0] + 8))();
        (**(code **)(*piVar2 + 0x14))();
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


