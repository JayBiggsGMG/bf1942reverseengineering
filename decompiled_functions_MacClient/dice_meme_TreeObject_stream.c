/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::stream
 * Entry: 005326ac
 * Naming: semantic
 */


/* dice::meme::TreeObject::stream(dice::meme::System&, dice::meme::Tree&, dice::meme::Stream&,
   dice::meme::TreeObject*&) */

undefined8
dice::meme::TreeObject::stream(System *param_1,Tree *param_2,Stream *param_3,TreeObject **param_4)

{
  TreeObject *pTVar1;
  undefined8 uVar2;
  char cVar3;
  
  pTVar1 = *param_4;
  if (pTVar1 == (TreeObject *)0x0) {
    uVar2 = 1;
  }
  else {
    cVar3 = (**(code **)(*(int *)pTVar1 + 0x34))(pTVar1,param_1);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = stream(param_1,param_2,param_3,(TreeObject **)(*param_4 + 0xc));
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        cVar3 = streamPrevious(param_1,param_2,param_3,(TreeObject **)(*param_4 + 8));
        if (cVar3 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = streamNext(param_1,param_2,param_3,(TreeObject **)(*param_4 + 4));
        }
      }
    }
  }
  return uVar2;
}


