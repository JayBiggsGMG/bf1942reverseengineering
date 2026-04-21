/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::handleMessage
 * Entry: 00041778
 * Naming: semantic
 */


/* dice::ref2::world::Engine::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::Engine::handleMessage(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  
  RotationalBundle::handleMessage();
  if (param_2 == 0x13) {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar1 != (int *)0x0) goto LAB_0004196c;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_0004196c:
    if ((piVar1 != (int *)0x0) && (cVar3 = (**(code **)(*piVar1 + 0x94))(), cVar3 != '\0')) {
      *(undefined1 *)((int)param_1 + 0x14b) = 0;
    }
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar1 != (int *)0x0) goto LAB_00041a2c;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_00041a2c:
    if ((piVar1 != (int *)0x0) && (cVar3 = (**(code **)(*piVar1 + 0x14))(), cVar3 != '\0')) {
      *(undefined1 *)((int)param_1 + 0x14a) = 1;
    }
  }
  else if (param_2 < 0x13) {
    if (param_2 == 5) {
      *(undefined1 *)((int)param_1 + 0x14a) = 0;
    }
    else if ((param_2 < 5) && (3 < param_2)) {
      if (param_1[0x18] != 0) {
        PhysicsEngine::enterPush();
      }
      if (*(char *)((int)param_1 + 0x14b) == '\0') {
        *(undefined1 *)((int)param_1 + 0x14a) = 1;
      }
    }
  }
  else if (param_2 < 0x16) {
    piVar2 = (int *)0x0;
    *(undefined1 *)((int)param_1 + 0x14a) = 0;
    if (param_1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar1 != (int *)0x0) goto LAB_000418a4;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)0x0;
LAB_000418a4:
    if ((piVar1 != (int *)0x0) && (cVar3 = (**(code **)(*piVar1 + 0x94))(), cVar3 != '\0')) {
      *(undefined1 *)((int)param_1 + 0x14b) = 1;
    }
  }
  return;
}


