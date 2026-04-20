/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::applyFilter
 * Entry: 00541dd0
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::applyFilter(std::string, std::string, std::string, std::string,
   std::string, std::string, std::string, std::string) */

undefined8
dice::bf::BfMultiplayerLobby::applyFilter
          (undefined8 param_1,byte *param_2,string *param_3,string *param_4,string *param_5,
          string *param_6,string *param_7)

{
  ulonglong uVar1;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar3;
  string *in_stack_00000038;
  
  pbVar4 = (byte *)menu::Filter::getFilter(*(Filter **)(menu::menuManager + 0x34));
  if ((ulonglong)(LZCOUNT((uint)(*pbVar4 >> 7)) << 0x20) >> 0x25 == 0) {
    uVar2 = *(uint *)(pbVar4 + 4);
    pbVar5 = *(byte **)(pbVar4 + 8);
  }
  else {
    uVar2 = *pbVar4 & 0x7f;
    pbVar5 = pbVar4 + 1;
  }
  iVar6 = _strnicmp(pbVar5,"filter_all",uVar2);
  if (iVar6 != 0) {
    uVar1 = (ulonglong)(LZCOUNT((uint)(*pbVar4 >> 7)) << 0x20) >> 0x25;
    if (uVar1 == 0) {
      uVar2 = *(uint *)(pbVar4 + 4);
    }
    else {
      uVar2 = *pbVar4 & 0x7f;
    }
    if (uVar2 != 0) {
      if (uVar1 == 0) {
        uVar2 = *(uint *)(pbVar4 + 4);
      }
      else {
        uVar2 = *pbVar4 & 0x7f;
      }
      if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(byte **)(param_2 + 8);
      }
      if (uVar1 == 0) {
        pbVar5 = *(byte **)(pbVar4 + 8);
      }
      else {
        pbVar5 = pbVar4 + 1;
      }
      iVar6 = _strnicmp(pbVar5,param_2,uVar2);
      if (iVar6 != 0) {
        return 0;
      }
    }
  }
  if ((pbVar4[0xc] == 0) || (iVar6 = std::string::compare(param_7,"1"), iVar6 != 0)) {
    if ((pbVar4[0xd] == 0) ||
       ((((iVar6 = std::string::compare(param_6,"no"), iVar6 != 0 &&
          (iVar6 = std::string::compare(param_6,"0"), iVar6 != 0)) &&
         (iVar6 = std::string::compare(param_6,"(NONE)"), iVar6 != 0)) &&
        (iVar6 = std::string::compare(param_6,"mac"), iVar6 != 0)))) {
      if ((pbVar4[0xe] == 0) || (iVar6 = std::string::compare(in_stack_00000038,"0"), iVar6 != 0)) {
        if ((pbVar4[0x10] == 0) || (iVar6 = std::string::compare(param_5,"1"), iVar6 == 0)) {
          if ((pbVar4[0x11] == 0) || (iVar6 = std::string::compare(param_4,"1"), iVar6 == 0)) {
            if ((pbVar4[0x12] == 0) || (iVar6 = std::string::compare(param_3,"1"), iVar6 == 0)) {
              uVar3 = 1;
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


