/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfEditNode::onUnicodePress
 * Entry: 005f0bdc
 * Naming: semantic
 */


/* dice::meme::BfEditNode::onUnicodePress(dice::meme::System&, dice::meme::Rectangle&,
   dice::meme::Mode&, int, int, int) */

undefined8
dice::meme::BfEditNode::onUnicodePress
          (System *param_1,Rectangle *param_2,Mode *param_3,int param_4,int param_5,int param_6)

{
  System SVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  char *local_60;
  Clipboard local_5c [4];
  uint local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  if (param_1[0x28] == (System)0x0) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = 0;
  }
  else if (param_5 == 0xd) {
    uVar3 = 0;
  }
  else if (param_5 == 0x1b) {
    uVar3 = 0;
  }
  else if (param_5 < 0x101) {
    if (param_5 == 0x16) {
      bf::menu::Clipboard::getClipboard(local_5c);
      if (((ulonglong)(byte)local_5c[0] << 0x20) >> 0x27 == 0) {
        uVar2 = (ulonglong)(byte)local_5c[0] & 0x7f;
      }
      else {
        uVar2 = (ulonglong)local_58;
      }
      if (uVar2 != 0) {
        SVar1 = param_1[0x3a];
        uVar7 = 0;
        param_1[0x3a] = (System)0x0;
        while( true ) {
          if (((ulonglong)(byte)local_5c[0] << 0x20) >> 0x27 == 0) {
            uVar2 = (ulonglong)(byte)local_5c[0] & 0x7f;
          }
          else {
            uVar2 = (ulonglong)local_58;
          }
          if (uVar2 <= uVar7) break;
          puVar4 = (undefined1 *)std::string::at((string *)local_5c,uVar7);
          (**(code **)(*(int *)param_1 + 0x84))(param_1,param_2,param_3,param_4,*puVar4,param_6,1);
          uVar7 = uVar7 + 1;
        }
        param_1[0x3a] = SVar1;
      }
      std::string::~string((string *)local_5c);
      uVar3 = 0;
    }
    else if ((param_1[0x3a] == (System)0x0) || (param_1[0x3b] == (System)0x0)) {
      param_1[0x3b] = SUB81((ulonglong)(LZCOUNT((uint)(byte)param_1[0x3b]) << 0x20) >> 0x25,0);
      iVar5 = Data::stringLength(*(Data **)(param_1 + 0xc),(System *)param_2);
      if ((*(int *)(param_1 + 0x18) < 1) || (iVar5 + 1 <= *(int *)(param_1 + 0x18))) {
        local_60 = (char *)Memory::stringCreate(iVar5 + 2);
        Data::stringCopy(*(Data **)(param_1 + 0xc),(System *)param_2,local_60,iVar5 + 2);
        Memory::memoryMove(local_60 + *(int *)(param_1 + 0x20) + 1,
                           local_60 + *(int *)(param_1 + 0x20),
                           (iVar5 - *(int *)(param_1 + 0x20)) + 1);
        local_60[*(int *)(param_1 + 0x20)] = (char)param_5;
        if (param_1[0x3c] != (System)0x0) {
          dVar8 = (double)*(float *)(param_3 + 0x10);
          dVar9 = 0.0;
          for (iVar6 = 0; iVar6 < iVar5 + 1; iVar6 = iVar6 + 1) {
            (**(code **)(*(int *)param_2 + 0x78))
                      (param_2,local_60[iVar6],*(undefined4 *)(param_1 + 0x14),&local_50);
            dVar8 = (double)(float)(dVar8 - (double)(local_48 + local_50 + local_4c));
            if (dVar8 <= dVar9) {
              return 0;
            }
          }
        }
        (**(code **)(**(int **)(param_1 + 0xc) + 0x44))(*(int **)(param_1 + 0xc),param_2,local_60);
        Memory::stringDelete(&local_60);
        iVar6 = Data::stringLength(*(Data **)(param_1 + 0xc),(System *)param_2);
        if (iVar5 != iVar6) {
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
          scrollToCursor((BfEditNode *)param_1,(System *)param_2,(Rectangle *)param_3);
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      param_1[0x3b] = (System)0x0;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


