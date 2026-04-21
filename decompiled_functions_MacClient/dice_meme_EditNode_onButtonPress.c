/*
 * Program: Battlefield 1942
 * Function: dice::meme::EditNode::onButtonPress
 * Entry: 00518284
 * Naming: semantic
 */


/* dice::meme::EditNode::onButtonPress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::EditNode::onButtonPress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  int iVar2;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24 [9];
  
  if (param_6 == 1) {
    if (param_5 == 1) {
      if (param_1[0x20] != (System)0x0) {
        param_1[0x20] = (System)0x0;
        System::decreaseLockCount((System *)param_2);
        return 0;
      }
      param_1[0x20] = (System)0x1;
      System::increaseLockCount((System *)param_2);
    }
    if (param_1[0x20] == (System)0x0) {
      uVar1 = 0;
    }
    else if (*(Data **)(param_1 + 8) == (Data *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar2 = Data::stringLength(*(Data **)(param_1 + 8),(System *)param_2);
      switch(param_5) {
      case 5:
        if (0 < *(int *)(param_1 + 0x18)) {
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        }
        break;
      case 6:
        local_30 = (char *)Memory::stringCreate(iVar2 + 2);
        Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,local_30,iVar2 + 2);
        if (*(int *)(param_1 + 0x18) == iVar2) {
          local_30[iVar2] = ' ';
          local_30[iVar2 + 1] = '\0';
        }
        else {
          local_30[iVar2] = '\0';
        }
        local_30[*(int *)(param_1 + 0x18)] = local_30[*(int *)(param_1 + 0x18)] + -1;
        if (local_30[*(int *)(param_1 + 0x18)] < ' ') {
          local_30[*(int *)(param_1 + 0x18)] = 'z';
        }
        (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),param_2,local_30);
        Memory::stringDelete(&local_30);
        break;
      case 7:
        if (*(int *)(param_1 + 0x18) < iVar2) {
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        }
        break;
      case 8:
        local_2c = (char *)Memory::stringCreate(iVar2 + 2);
        Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,local_2c,iVar2 + 2);
        if (*(int *)(param_1 + 0x18) == iVar2) {
          local_2c[iVar2] = '@';
          local_2c[iVar2 + 1] = '\0';
        }
        else {
          local_2c[iVar2] = '\0';
        }
        local_2c[*(int *)(param_1 + 0x18)] = local_2c[*(int *)(param_1 + 0x18)] + '\x01';
        if ('z' < local_2c[*(int *)(param_1 + 0x18)]) {
          local_2c[*(int *)(param_1 + 0x18)] = ' ';
        }
        (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),param_2,local_2c);
        Memory::stringDelete(&local_2c);
        break;
      case 0xe:
        if (*(int *)(param_1 + 0x18) < iVar2) {
          local_28 = (char *)Memory::stringCreate(iVar2 + 1);
          Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,local_28,iVar2 + 1);
          Memory::memoryMove(local_28 + *(int *)(param_1 + 0x18),
                             local_28 + *(int *)(param_1 + 0x18) + 1,
                             iVar2 - *(int *)(param_1 + 0x18));
          (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),param_2,local_28);
          Memory::stringDelete(&local_28);
        }
        break;
      case 0xf:
        if (0 < *(int *)(param_1 + 0x18)) {
          local_24[0] = (char *)Memory::stringCreate(iVar2 + 1);
          Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,local_24[0],iVar2 + 1);
          Memory::memoryMove(local_24[0] + *(int *)(param_1 + 0x18) + -1,
                             local_24[0] + *(int *)(param_1 + 0x18),
                             (iVar2 - *(int *)(param_1 + 0x18)) + 1);
          (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),param_2,local_24[0]);
          Memory::stringDelete(local_24);
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        }
      }
      scrollToCursor((EditNode *)param_1,(System *)param_2,(Rectangle *)param_3);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


