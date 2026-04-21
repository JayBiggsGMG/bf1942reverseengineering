/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::save
 * Entry: 00531fc4
 * Naming: semantic
 */


/* dice::meme::TreeObject::save(dice::meme::System&, dice::meme::Tree&, dice::meme::OStream&,
   dice::meme::TreeObject*) */

undefined8
dice::meme::TreeObject::save(System *param_1,Tree *param_2,OStream *param_3,TreeObject *param_4)

{
  char cVar2;
  undefined8 uVar1;
  char local_20 [32];
  
  local_20[0] = param_4 != (TreeObject *)0x0;
  cVar2 = (**(code **)(*(int *)param_3 + 0x3c))(param_3,local_20,"Bool");
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else if (local_20[0] == '\0') {
    uVar1 = 1;
  }
  else {
    cVar2 = (**(code **)(*(int *)param_4 + 0x3c))(param_4,param_1,param_3);
    if (cVar2 == '\0') {
      uVar1 = 0;
    }
    else {
      cVar2 = save(param_1,param_2,param_3,*(TreeObject **)(param_4 + 0xc));
      if (cVar2 == '\0') {
        uVar1 = 0;
      }
      else {
        cVar2 = savePrevious(param_1,param_2,param_3,*(TreeObject **)(param_4 + 8));
        if (cVar2 == '\0') {
          uVar1 = 0;
        }
        else {
          uVar1 = saveNext(param_1,param_2,param_3,*(TreeObject **)(param_4 + 4));
        }
      }
    }
  }
  return uVar1;
}


