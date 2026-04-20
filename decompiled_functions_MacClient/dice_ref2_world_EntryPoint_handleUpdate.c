/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPoint::handleUpdate
 * Entry: 00168400
 * Naming: semantic
 */


/* dice::ref2::world::EntryPoint::handleUpdate(float, unsigned int) */

void dice::ref2::world::EntryPoint::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_2 + 0x114) == 0) {
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)param_2 + 8))((double)param_1,param_2,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (iVar1 != 0) goto LAB_001684d4;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    iVar1 = 0;
LAB_001684d4:
    *(int *)(param_2 + 0x114) = iVar1;
    (**(code **)(*(int *)param_2 + 0x24))(param_2,0,0x1000);
  }
  return;
}


