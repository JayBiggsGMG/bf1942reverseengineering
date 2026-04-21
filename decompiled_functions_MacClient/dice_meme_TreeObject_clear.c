/*
 * Program: Battlefield 1942
 * Function: dice::meme::TreeObject::clear
 * Entry: 00531e6c
 * Naming: semantic
 */


/* dice::meme::TreeObject::clear(dice::meme::System&, dice::meme::Tree&, dice::meme::Stream&,
   dice::meme::TreeObject*&) */

undefined8
dice::meme::TreeObject::clear(System *param_1,Tree *param_2,Stream *param_3,TreeObject **param_4)

{
  TreeObject *pTVar1;
  undefined8 uVar2;
  char cVar3;
  
  pTVar1 = *param_4;
  if (pTVar1 == (TreeObject *)0x0) {
    uVar2 = 1;
  }
  else {
    cVar3 = (**(code **)(*(int *)pTVar1 + 0x30))(pTVar1,param_1);
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = clear(param_1,param_2,param_3,(TreeObject **)(*param_4 + 0xc));
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        if (*(int *)(*param_4 + 4) != 0) {
          *(undefined4 *)(*(int *)(*param_4 + 4) + 8) = 0;
          cVar3 = clear(param_1,param_2,param_3,(TreeObject **)(*param_4 + 4));
          if (cVar3 == '\0') {
            return 0;
          }
        }
        if (*(int *)(*param_4 + 8) != 0) {
          *(undefined4 *)(*(int *)(*param_4 + 8) + 4) = 0;
          cVar3 = clear(param_1,param_2,param_3,(TreeObject **)(*param_4 + 8));
          if (cVar3 == '\0') {
            return 0;
          }
        }
        if (*param_4 != (TreeObject *)0x0) {
          (**(code **)(*(int *)*param_4 + 4))();
        }
        *param_4 = (TreeObject *)0x0;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


