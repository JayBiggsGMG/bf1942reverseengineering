/*
 * Program: Battlefield 1942
 * Function: dice::bf::storeObjectState
 * Entry: 005c456c
 * Naming: semantic
 */


/* dice::bf::storeObjectState(dice::ref2::world::ICompositeObject*) */

void dice::bf::storeObjectState(ICompositeObject *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  ICompositeObject *pIVar3;
  undefined8 uVar4;
  
  if ((param_1 != (ICompositeObject *)0x0) &&
     ((((iVar1 = (**(code **)(*(int *)param_1 + 0x74))(), iVar1 != 0 ||
        (*(int *)(param_1 + 0x54) != 0)) || (*(int *)(param_1 + 0x5c) != 0)) ||
      ((iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar1 == 0x9472 ||
       (iVar1 == 0x948b)))))) {
    if (*(int *)(param_1 + 0x50) == 0) {
      puVar2 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      uVar4 = puVar2[1];
      *(undefined8 *)(param_1 + 8) = *puVar2;
      *(undefined8 *)(param_1 + 0x10) = uVar4;
      uVar4 = puVar2[3];
      *(undefined8 *)(param_1 + 0x18) = puVar2[2];
      *(undefined8 *)(param_1 + 0x20) = uVar4;
      uVar4 = puVar2[5];
      *(undefined8 *)(param_1 + 0x28) = puVar2[4];
      *(undefined8 *)(param_1 + 0x30) = uVar4;
      uVar4 = puVar2[7];
      *(undefined8 *)(param_1 + 0x38) = puVar2[6];
      *(undefined8 *)(param_1 + 0x40) = uVar4;
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x28))(*(int **)(param_1 + 0x4c),0x947d);
      if (iVar1 != 0) {
        puVar2 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x6c))(param_1);
        uVar4 = puVar2[1];
        *(undefined8 *)(param_1 + 8) = *puVar2;
        *(undefined8 *)(param_1 + 0x10) = uVar4;
        uVar4 = puVar2[3];
        *(undefined8 *)(param_1 + 0x18) = puVar2[2];
        *(undefined8 *)(param_1 + 0x20) = uVar4;
        uVar4 = puVar2[5];
        *(undefined8 *)(param_1 + 0x28) = puVar2[4];
        *(undefined8 *)(param_1 + 0x30) = uVar4;
        uVar4 = puVar2[7];
        *(undefined8 *)(param_1 + 0x38) = puVar2[6];
        *(undefined8 *)(param_1 + 0x40) = uVar4;
      }
    }
    pIVar3 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
    storeObjectState(pIVar3);
    storeObjectState(*(ICompositeObject **)(param_1 + 0x54));
  }
  return;
}


