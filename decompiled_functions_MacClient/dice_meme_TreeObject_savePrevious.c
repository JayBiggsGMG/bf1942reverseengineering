/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::savePrevious
 * Entry: 005320fc
 * Naming: semantic
 */


/* dice::meme::TreeObject::savePrevious(dice::meme::System&, dice::meme::Tree&,
   dice::meme::OStream&, dice::meme::TreeObject*) */

undefined8
dice::meme::TreeObject::savePrevious
          (System *param_1,Tree *param_2,OStream *param_3,TreeObject *param_4)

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
        uVar1 = savePrevious(param_1,param_2,param_3,*(TreeObject **)(param_4 + 8));
      }
    }
  }
  return uVar1;
}


