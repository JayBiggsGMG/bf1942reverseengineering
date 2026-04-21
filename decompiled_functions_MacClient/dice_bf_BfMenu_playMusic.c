/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::playMusic
 * Entry: 0042f3b0
 * Naming: semantic
 */


/* dice::bf::BfMenu::playMusic(dice::bf::MenuMusic) */

void __thiscall dice::bf::BfMenu::playMusic(undefined8 param_1,undefined4 param_2)

{
  float fVar1;
  BfMenu *pBVar2;
  double dVar3;
  
  pBVar2 = (BfMenu *)FUN_007a44bc();
  pBVar2[0x55a] = (BfMenu)(*(int *)(*(int *)(setup + 0x21c) + 0x2c) != 0);
  fVar1 = (float)((double)CONCAT44(0x43300000,
                                   *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x18) ^ 0x80000000
                                  ) - 4503601774854144.0) / 100.0;
  if ((((pBVar2[0x558] == (BfMenu)0x0) ||
       (*(char *)(*(int *)(menu::menuManager + 0x10) + 8) != '\0')) ||
      (-1 < (char)(-(ulonglong)*(byte *)(*(int *)(menu::menuManager + 0x10) + 0x1c) >> 0x18))) ||
     (((fVar1 == -1.0 || (pBVar2[0x559] == (BfMenu)0x0)) || (pBVar2[0x55a] != (BfMenu)0x0)))) {
    *(undefined4 *)(pBVar2 + 0x554) = param_2;
  }
  else {
    fVar1 = fVar1 * ((float)((double)CONCAT44(0x43300000,
                                              *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x14) ^
                                              0x80000000) - 4503601774854144.0) / 100.0);
    if (fVar1 == 0.0) {
      fVar1 = 0.01;
    }
    dVar3 = (double)fVar1;
    *(undefined4 *)(pBVar2 + 0x554) = param_2;
    switch(param_2) {
    case 1:
      if (*(int *)(pBVar2 + 0x4f4) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x4f4) + 0x4c))(*(int **)(pBVar2 + 0x4f4),1);
        (**(code **)(**(int **)(pBVar2 + 0x4f4) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,1);
      break;
    case 2:
      if (*(int *)(pBVar2 + 0x4f0) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x4f0) + 0x4c))(*(int **)(pBVar2 + 0x4f0),1);
        (**(code **)(**(int **)(pBVar2 + 0x4f0) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,2);
      break;
    case 3:
      if (*(int *)(pBVar2 + 0x4f8) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x4f8) + 0x4c))(*(int **)(pBVar2 + 0x4f8),1);
        (**(code **)(**(int **)(pBVar2 + 0x4f8) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,3);
      break;
    case 4:
      if (*(int *)(pBVar2 + 0x500) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x500) + 0x4c))(*(int **)(pBVar2 + 0x500),1);
        (**(code **)(**(int **)(pBVar2 + 0x500) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,4);
      break;
    case 5:
      if (*(int *)(pBVar2 + 0x4fc) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x4fc) + 0x4c))(*(int **)(pBVar2 + 0x4fc),1);
        (**(code **)(**(int **)(pBVar2 + 0x4fc) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,5);
      break;
    case 6:
      if (*(int *)(pBVar2 + 0x504) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x504) + 0x4c))(*(int **)(pBVar2 + 0x504),1);
        (**(code **)(**(int **)(pBVar2 + 0x504) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,6);
      break;
    case 7:
      if (*(int *)(pBVar2 + 0x508) != 0) {
        (**(code **)(**(int **)(pBVar2 + 0x508) + 0x4c))(*(int **)(pBVar2 + 0x508),1);
        (**(code **)(**(int **)(pBVar2 + 0x508) + 0x50))(dVar3);
      }
      stopAllMusicExcept(pBVar2,7);
    }
  }
  FUN_007a4508();
  return;
}


