/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::load
 * Entry: 00532324
 * Naming: semantic
 */


/* dice::meme::TreeObject::load(dice::meme::System&, dice::meme::Tree&, dice::meme::IStream&,
   dice::meme::TreeObject*&, dice::meme::TreeObject*) */

undefined8
dice::meme::TreeObject::load
          (System *param_1,Tree *param_2,IStream *param_3,TreeObject **param_4,TreeObject *param_5)

{
  char cVar3;
  undefined8 uVar1;
  TreeObject *pTVar2;
  char local_30 [48];
  
  *param_4 = (TreeObject *)0x0;
  cVar3 = (**(code **)(*(int *)param_3 + 0x3c))(param_3,local_30,"Bool");
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else if (local_30[0] == '\0') {
    uVar1 = 1;
  }
  else {
    pTVar2 = (TreeObject *)(**(code **)(*(int *)param_2 + 0x48))(param_2,param_1,param_5,0,0,0);
    *param_4 = pTVar2;
    cVar3 = (**(code **)(*(int *)pTVar2 + 0x38))(pTVar2,param_1,param_3);
    if (cVar3 == '\0') {
      uVar1 = 0;
    }
    else {
      cVar3 = load(param_1,param_2,param_3,(TreeObject **)(*param_4 + 0xc),*param_4);
      if (cVar3 == '\0') {
        uVar1 = 0;
      }
      else {
        cVar3 = loadPrevious(param_1,param_2,param_3,(TreeObject **)(*param_4 + 8),*param_4);
        if (cVar3 == '\0') {
          uVar1 = 0;
        }
        else {
          uVar1 = loadNext(param_1,param_2,param_3,(TreeObject **)(*param_4 + 4),*param_4);
        }
      }
    }
  }
  return uVar1;
}


