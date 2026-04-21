// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x081E2890


/* dice::ref2::world::SimpleObject::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void dice::ref2::world::SimpleObject::handleMessage(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_2 == 0x14) {
    piVar4 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*param_1 + 8))(param_1,IID_ICompositeObject);
    }
    while (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x28))(piVar4,0xc4a4,0xc4a4,piVar4);
      if (piVar5 != (int *)0x0) goto LAB_081e2abc;
      piVar5 = (int *)piVar4[0x14];
      piVar4 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,0,0);
      }
    }
    piVar5 = (int *)0x0;
LAB_081e2abc:
    if (piVar5 == (int *)0x0) {
      return;
    }
    cVar3 = (**(code **)(*piVar5 + 0x94))(piVar5);
    if (cVar3 == '\0') {
      return;
    }
    *(undefined1 *)((int)param_1 + 0xee) = 1;
  }
  else {
    if (0x14 < param_2) {
      if (param_2 != 0x15) {
        return;
      }
      piVar4 = (int *)param_1[0x13];
      (**(code **)(*param_1 + 0x24))(param_1,bf::ai::IID_IWeapon,0);
      (**(code **)(*param_1 + 0x24))(param_1,bf::ai::IID_IAIObject,0);
      piVar5 = (int *)(**(code **)(*param_1 + 8))(param_1,IID_ICompositeObject);
      while (piVar1 = piVar5, piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 0x28))(piVar1,0xc4a4,0xc4a4,piVar1);
        if (piVar5 != (int *)0x0) goto LAB_081e29d5;
        piVar2 = (int *)piVar1[0x14];
        piVar5 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar1,piVar1);
        }
      }
      piVar5 = (int *)0x0;
LAB_081e29d5:
      if (((piVar5 != (int *)0x0) &&
          (uVar6 = (**(code **)(*piVar5 + 0x94))(piVar5), (char)uVar6 != '\0')) &&
         (*(undefined1 *)((int)param_1 + 0xed) = 1, (char)piVar4[0x41] != '\0')) {
        (**(code **)(*param_1 + 0x2c))(param_1,0,0x200,uVar6);
      }
      if (param_1[0x3e] == 0) {
        return;
      }
      iVar7 = (**(code **)(*piVar4 + 0xc))(piVar4);
      if (iVar7 == CID_BFSoldierTemplate) {
        return;
      }
      piVar4 = (int *)param_1[0x3e];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      param_1[0x3e] = 0;
      return;
    }
    if (param_2 != 0x13) {
      return;
    }
    piVar4 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*param_1 + 8))(param_1,IID_ICompositeObject);
    }
    while (piVar5 = piVar4, piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5,0xc4a4,0xc4a4);
      if (piVar4 != (int *)0x0) goto LAB_081e291b;
      piVar1 = (int *)piVar5[0x14];
      piVar4 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar5,piVar5);
      }
    }
    piVar4 = (int *)0x0;
LAB_081e291b:
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar3 = (**(code **)(*piVar4 + 0x94))(piVar4);
    if (cVar3 == '\0') {
      return;
    }
    *(undefined1 *)((int)param_1 + 0xee) = 0;
  }
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  return;
}

