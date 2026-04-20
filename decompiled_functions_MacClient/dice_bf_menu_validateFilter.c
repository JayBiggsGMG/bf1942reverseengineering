/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::validateFilter
 * Entry: 004ce64c
 * Naming: semantic
 */


/* dice::bf::menu::validateFilter(std::string, std::string, __bool8, std::string) */

void __thiscall
dice::bf::menu::validateFilter
          (menu *this,undefined4 param_2,string *param_3,undefined1 param_4,string *param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  menu *pmStack00000018;
  undefined4 uStack0000001c;
  undefined1 uStack00000027;
  string *psStack00000028;
  string local_dc [12];
  string local_d0 [4];
  uint local_cc;
  uint local_c4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  menu amStack_a8 [12];
  int local_9c;
  string asStack_98 [16];
  menu amStack_88 [12];
  int local_7c;
  string asStack_78 [16];
  menu amStack_68 [12];
  uint local_5c;
  string asStack_58 [12];
  menu amStack_4c [76];
  
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(local_dc + uVar3 * 4) = 0;
  }
  for (uVar3 = 0; uVar3 < 3; uVar3 = uVar3 + 1) {
    *(undefined4 *)(local_d0 + uVar3 * 4) = 0;
  }
  local_c4 = 0;
  pmStack00000018 = this;
  uStack0000001c = param_2;
  uStack00000027 = param_4;
  psStack00000028 = param_5;
  while( true ) {
    if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
      uVar3 = *(uint *)(param_3 + 4);
    }
    else {
      uVar3 = (byte)*param_3 & 0x7f;
    }
    if ((local_c4 == uVar3) || (local_c4 == 0xffffffff)) {
      std::string::string(asStack_58,local_dc);
      replaceWildcards(amStack_4c,asStack_58);
      std::string::assign(local_dc,(string *)amStack_4c);
      std::string::~string((string *)amStack_4c);
      std::string::~string(asStack_58);
      std::string::string((string *)pmStack00000018,local_dc);
      std::string::~string(local_d0);
      std::string::~string(local_dc);
      return;
    }
    std::string::string(asStack_c0,param_3);
    std::string::string(asStack_b4,psStack00000028);
    getBoolean(amStack_a8,local_c4);
    std::string::assign(local_d0,(string *)amStack_a8);
    local_c4 = local_9c;
    std::string::~string((string *)amStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    if (local_c4 == -1) {
      std::string::string((string *)pmStack00000018,"");
      std::string::~string(local_d0);
      std::string::~string(local_dc);
      return;
    }
    std::string::append(local_dc);
    std::string::append(local_dc);
    iVar1 = std::string::compare(local_d0,"~");
    std::string::string(asStack_98,param_3);
    getString(amStack_88,local_c4,asStack_98,uStack00000027);
    std::string::assign(local_d0,(string *)amStack_88);
    local_c4 = local_7c;
    std::string::~string((string *)amStack_88);
    std::string::~string(asStack_98);
    if (local_c4 == -1) break;
    if (iVar1 == 0) {
      uVar3 = local_cc;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_d0[0] << 0x20) >> 0x27) << 0x20)) {
        uVar3 = (byte)local_d0[0] & 0x7f;
      }
      if (1 < uVar3) {
        uVar3 = local_cc;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_d0[0] << 0x20) >> 0x27) << 0x20)) {
          uVar3 = (byte)local_d0[0] & 0x7f;
        }
        pcVar2 = (char *)std::string::at(local_d0,uVar3 - 2);
        if (*pcVar2 != '*') {
          uVar3 = local_cc;
          if (-1 < (longlong)(-(((ulonglong)(byte)local_d0[0] << 0x20) >> 0x27) << 0x20)) {
            uVar3 = (byte)local_d0[0] & 0x7f;
          }
          std::string::replace(local_d0,uVar3 - 1,0,"*");
        }
      }
    }
    if (local_c4 == -1) {
      std::string::string((string *)pmStack00000018,"");
      std::string::~string(local_d0);
      std::string::~string(local_dc);
      return;
    }
    std::string::append(local_dc);
    std::string::string(asStack_78,param_3);
    getGlue(amStack_68,local_c4);
    std::string::assign(local_d0,(string *)amStack_68);
    local_c4 = local_5c;
    std::string::~string((string *)amStack_68);
    std::string::~string(asStack_78);
    if (local_c4 != 0xffffffff) {
      std::string::append(local_dc);
    }
  }
  std::string::string((string *)pmStack00000018,"");
  std::string::~string(local_d0);
  std::string::~string(local_dc);
  return;
}


