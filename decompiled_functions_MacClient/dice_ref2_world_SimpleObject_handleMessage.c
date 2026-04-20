/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::handleMessage
 * Entry: 001955cc
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::SimpleObject::handleMessage(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  
  if (param_2 == 0x14) {
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar4 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar4 + 0x20))(piVar4,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar3 != (int *)0x0) goto LAB_001956a8;
      piVar4 = (int *)piVar4[0x14];
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      }
    }
    piVar3 = (int *)0x0;
LAB_001956a8:
    if ((piVar3 != (int *)0x0) && (cVar5 = (**(code **)(*piVar3 + 0x94))(), cVar5 != '\0')) {
      *(undefined1 *)((int)param_1 + 0xf6) = 1;
      *(undefined1 *)((int)param_1 + 0xf5) = 0;
    }
  }
  else if (param_2 < 0x14) {
    if (0x12 < param_2) {
      if (param_1 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
      }
      while (piVar4 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar4 + 0x20))(piVar4,&DAT_0000c4a4,&DAT_0000c4a4);
        if (piVar3 != (int *)0x0) goto LAB_001958fc;
        piVar4 = (int *)piVar4[0x14];
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
      }
      piVar3 = (int *)0x0;
LAB_001958fc:
      if ((piVar3 != (int *)0x0) && (cVar5 = (**(code **)(*piVar3 + 0x94))(), cVar5 != '\0')) {
        *(undefined1 *)((int)param_1 + 0xf6) = 0;
        *(undefined1 *)((int)param_1 + 0xf5) = 0;
      }
    }
  }
  else if (param_2 < 0x16) {
    piVar4 = (int *)param_1[0x13];
    (**(code **)(*param_1 + 0x1c))(param_1,&DAT_00986f74,0);
    (**(code **)(*param_1 + 0x1c))(param_1,&DAT_00986f71,0);
    if (param_1 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar3 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar1 != (int *)0x0) goto LAB_001957bc;
      piVar3 = (int *)piVar3[0x14];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_001957bc:
    if (((piVar1 != (int *)0x0) && (cVar5 = (**(code **)(*piVar1 + 0x94))(), cVar5 != '\0')) &&
       (*(undefined1 *)((int)param_1 + 0xf5) = 1, *(char *)(piVar4 + 0x51) != '\0')) {
      (**(code **)(*param_1 + 0x24))(param_1,0,0x200);
    }
    if ((param_1[0x40] != 0) && (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar2 != 0x9493)) {
      if ((int *)param_1[0x40] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x40] + 4))();
      }
      param_1[0x40] = 0;
    }
  }
  return;
}


