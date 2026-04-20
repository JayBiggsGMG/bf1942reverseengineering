/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeNew::onUnicodePress
 * Entry: 005f38e4
 * Naming: semantic
 */


/* dice::meme::BfEditNodeNew::onUnicodePress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::BfEditNodeNew::onUnicodePress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  int iVar2;
  char *local_30 [12];
  
  if (param_1[0x20] == (System)0x0) {
    uVar1 = 0;
  }
  else if (*(Data **)(param_1 + 8) == (Data *)0x0) {
    uVar1 = 0;
  }
  else if (param_5 == 0xd) {
    uVar1 = 0;
  }
  else {
    iVar2 = Data::stringLength(*(Data **)(param_1 + 8),(System *)param_2);
    if ((*(int *)(param_1 + 0x10) < 1) || (iVar2 + 1 <= *(int *)(param_1 + 0x10))) {
      local_30[0] = (char *)Memory::stringCreate(iVar2 + 2);
      Data::stringCopy(*(Data **)(param_1 + 8),(System *)param_2,local_30[0],iVar2 + 2);
      Memory::memoryMove(local_30[0] + *(int *)(param_1 + 0x18) + 1,
                         local_30[0] + *(int *)(param_1 + 0x18),
                         (iVar2 - *(int *)(param_1 + 0x18)) + 1);
      local_30[0][*(int *)(param_1 + 0x18)] = (char)param_5;
      (**(code **)(**(int **)(param_1 + 8) + 0x44))(*(int **)(param_1 + 8),param_2,local_30[0]);
      Memory::stringDelete(local_30);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      scrollToCursor((BfEditNodeNew *)param_1,(System *)param_2,(Rectangle *)param_3);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


