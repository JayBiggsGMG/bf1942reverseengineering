/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNodeInt::onUnicodePress
 * Entry: 005f223c
 * Naming: semantic
 */


/* dice::meme::BfEditNodeInt::onUnicodePress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::BfEditNodeInt::onUnicodePress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  char *local_30 [12];
  
  if (param_1[0x6c] == (System)0x0) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x44) == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = 0;
  }
  else if (param_5 == 0xd) {
    uVar1 = 0;
  }
  else if (param_5 == 0x1b) {
    uVar1 = 0;
  }
  else if ((param_5 < 0x30) || (0x39 < param_5)) {
    uVar1 = 0;
  }
  else if ((param_1[0x7e] == (System)0x0) || (param_1[0x7f] == (System)0x0)) {
    param_1[0x7f] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_1[0x7f]) << 0x20) >> 0x25,0);
    iVar2 = Data::stringLength(*(Data **)(param_1 + 0x44),(System *)param_2);
    if ((*(int *)(param_1 + 0x50) < 1) || (iVar2 + 1 <= *(int *)(param_1 + 0x50))) {
      local_30[0] = (char *)Memory::stringCreate(iVar2 + 2);
      Data::stringCopy(*(Data **)(param_1 + 0x44),(System *)param_2,local_30[0],iVar2 + 2);
      Memory::memoryMove(local_30[0] + *(int *)(param_1 + 100) + 1,
                         local_30[0] + *(int *)(param_1 + 100),(iVar2 - *(int *)(param_1 + 100)) + 1
                        );
      local_30[0][*(int *)(param_1 + 100)] = (char)param_5;
      (**(code **)(**(int **)(param_1 + 0x44) + 0x44))
                (*(int **)(param_1 + 0x44),param_2,local_30[0]);
      Memory::stringDelete(local_30);
      (**(code **)(**(int **)(param_1 + 0x44) + 0x50))(*(int **)(param_1 + 0x44),param_2);
      (**(code **)(**(int **)(param_1 + 0x48) + 0x4c))(*(int **)(param_1 + 0x48),param_2);
      dVar4 = (double)(**(code **)(**(int **)(param_1 + 0x48) + 0x50))
                                (*(int **)(param_1 + 0x48),param_2);
      *(float *)(param_1 + 0x84) = (float)dVar4;
      iVar3 = Data::stringLength(*(Data **)(param_1 + 0x44),(System *)param_2);
      if (iVar2 != iVar3) {
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
        scrollToCursor((BfEditNodeInt *)param_1,(System *)param_2,(Rectangle *)param_3);
      }
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    param_1[0x7f] = (System)0x0;
    uVar1 = 0;
  }
  return uVar1;
}


