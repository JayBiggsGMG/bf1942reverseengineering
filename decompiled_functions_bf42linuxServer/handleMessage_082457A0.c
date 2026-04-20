// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x082457A0


/* dice::ref2::world::Engine::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __regparm1
dice::ref2::world::Engine::handleMessage
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar5;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  
  RotationalBundle::handleMessage(param_2,param_3,param_4,param_1);
  switch(param_3) {
  case 4:
    if (param_2[0x18] != 0) {
      PhysicsEngine::enterPush();
    }
    if (*(char *)((int)param_2 + 0x143) != '\0') {
      return;
    }
    goto LAB_082457e9;
  case 5:
    *(undefined1 *)((int)param_2 + 0x142) = 0;
    break;
  case 0x13:
    piVar3 = (int *)0x0;
    uVar5 = extraout_ECX;
    if (param_2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*param_2 + 8))
                                (param_2,IID_ICompositeObject,extraout_ECX,extraout_ECX);
      uVar5 = extraout_ECX_00;
    }
    while (piVar4 = piVar3, piVar4 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar4 + 0x28))(piVar4,0xc4a4,0xc4a4,piVar4);
      uVar5 = extraout_ECX_01;
      if (piVar3 != (int *)0x0) goto LAB_0824585f;
      piVar1 = (int *)piVar4[0x14];
      piVar3 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar4,piVar4);
        uVar5 = extraout_ECX_02;
      }
    }
    piVar3 = (int *)0x0;
LAB_0824585f:
    if ((piVar3 != (int *)0x0) &&
       (cVar2 = (**(code **)(*piVar3 + 0x94))(piVar3), uVar5 = extraout_ECX_03, cVar2 != '\0')) {
      *(undefined1 *)((int)param_2 + 0x143) = 0;
    }
    piVar3 = (int *)0x0;
    if (param_2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*param_2 + 8))(param_2,IID_ICompositeObject,0,0);
      uVar5 = extraout_ECX_04;
    }
    while (piVar4 = piVar3, piVar4 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerControlObject,uVar5,uVar5);
      if (piVar3 != (int *)0x0) goto LAB_082458d9;
      piVar1 = (int *)piVar4[0x14];
      piVar3 = (int *)0x0;
      uVar5 = extraout_ECX_05;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar4,piVar4);
        uVar5 = extraout_ECX_06;
      }
    }
    piVar3 = (int *)0x0;
LAB_082458d9:
    if (piVar3 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piVar3 + 0x14))(piVar3);
    if (cVar2 == '\0') {
      return;
    }
LAB_082457e9:
    *(undefined1 *)((int)param_2 + 0x142) = 1;
    break;
  case 0x14:
  case 0x15:
    piVar3 = (int *)0x0;
    *(undefined1 *)((int)param_2 + 0x142) = 0;
    if (param_2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*param_2 + 8))
                                (param_2,IID_ICompositeObject,extraout_ECX,extraout_ECX);
    }
    while (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3,0xc4a4,0xc4a4,piVar3);
      if (piVar4 != (int *)0x0) goto LAB_0824596b;
      piVar4 = (int *)piVar3[0x14];
      piVar3 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,0,0);
      }
    }
    piVar4 = (int *)0x0;
LAB_0824596b:
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x94))(piVar4), cVar2 != '\0')) {
      *(undefined1 *)((int)param_2 + 0x143) = 1;
    }
  }
  return;
}

