/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getString
 * Entry: 004ce150
 * Naming: semantic
 */


/* dice::bf::menu::getString(int, std::string, __bool8) */

void __thiscall dice::bf::menu::getString(menu *this,ulong param_1,string *param_3,char param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  uint uVar5;
  ulong uStack0000001c;
  char cStack00000027;
  string asStack_60 [12];
  string asStack_54 [84];
  
  for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(this + uVar5 * 4) = 0;
  }
  bVar2 = true;
  bVar3 = false;
  *(ulong *)(this + 0xc) = param_1;
  uStack0000001c = param_1;
  cStack00000027 = param_4;
  while( true ) {
    if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
      uVar5 = *(uint *)(param_3 + 4);
    }
    else {
      uVar5 = (byte)*param_3 & 0x7f;
    }
    if (uVar5 <= param_1) break;
    pcVar4 = (char *)std::string::at(param_3,param_1);
    cVar1 = *pcVar4;
    if ((cVar1 != ' ') || (bVar3)) {
      if (cVar1 == '\'') {
        if (bVar3) break;
        bVar3 = true;
      }
      else {
        bVar2 = false;
        if (cStack00000027 == '\0') {
          std::string::operator+=((string *)this,cVar1);
          *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
        }
        else {
          if ((cVar1 < '0') || ('9' < cVar1)) {
            *(undefined4 *)(this + 0xc) = 0xffffffff;
            return;
          }
          std::string::operator+=((string *)this,cVar1);
          *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
        }
      }
    }
    else {
      if (!bVar2) break;
      bVar2 = false;
    }
    param_1 = param_1 + 1;
  }
  if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
    uVar5 = *(uint *)(this + 4);
  }
  else {
    uVar5 = (byte)*this & 0x7f;
  }
  if (uVar5 == 0) {
    *(undefined4 *)(this + 0xc) = 0xffffffff;
  }
  else if (cStack00000027 == '\0') {
    pcVar4 = (char *)std::string::at((string *)this,0);
    if (*pcVar4 != '\'') {
      std::operator+((char *)asStack_60,(string *)"\'");
      std::string::assign((string *)this,asStack_60);
      std::string::~string(asStack_60);
    }
    if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
      uVar5 = *(uint *)(this + 4);
    }
    else {
      uVar5 = (byte)*this & 0x7f;
    }
    pcVar4 = (char *)std::string::at((string *)this,uVar5 - 1);
    if (*pcVar4 != '\'') {
      std::operator+(asStack_54,(char *)this);
      std::string::assign((string *)this,asStack_54);
      std::string::~string(asStack_54);
    }
  }
  return;
}


