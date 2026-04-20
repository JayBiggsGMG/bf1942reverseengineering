/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::internalCollect
 * Entry: 0015a59c
 * Naming: semantic
 */


/* dice::ref2::world::internalCollect(dice::ref2::world::IPlayerControlObject*,
   dice::ref2::world::IObject*) */

void dice::ref2::world::internalCollect(IPlayerControlObject *param_1,IObject *param_2)

{
  int *piVar1;
  int iVar2;
  IObject *pIVar3;
  
  iVar2 = (**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c378);
  if (iVar2 != 0) {
    piVar1 = *(int **)(param_2 + 0x4c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
    if ((iVar2 == 0x9494) || (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 == 0x9497)) {
      (**(code **)(*(int *)param_1 + 0x50))(param_1,param_2);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
      if (iVar2 == 0x9499) {
        (**(code **)(*(int *)param_1 + 0x50))(param_1,param_2);
      }
      else {
        iVar2 = (**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c4c5);
        if (iVar2 == 0) {
          for (pIVar3 = (IObject *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
              pIVar3 != (IObject *)0x0; pIVar3 = *(IObject **)(pIVar3 + 0x54)) {
            internalCollect(param_1,pIVar3);
          }
        }
      }
    }
  }
  return;
}


