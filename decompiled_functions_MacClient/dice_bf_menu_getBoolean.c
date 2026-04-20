/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getBoolean
 * Entry: 004ce410
 * Naming: semantic
 */


/* dice::bf::menu::getBoolean(int, std::string, std::string) */

void __thiscall
dice::bf::menu::getBoolean(menu *this,ulonglong param_2,string *param_3,string *param_4)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  ulonglong uVar4;
  uint uVar5;
  string *psStack00000024;
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [16];
  string asStack_50 [12];
  undefined4 local_44;
  
  for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
    *(undefined4 *)(this + uVar5 * 4) = 0;
  }
  psStack00000024 = param_4;
  pcVar2 = (char *)std::string::at(param_3,(ulong)param_2);
  if (*pcVar2 == ' ') {
    param_2 = param_2 + 1;
  }
  if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar4 = (ulonglong)*(uint *)(param_3 + 4);
  }
  else {
    uVar4 = (ulonglong)(byte)*param_3 & 0x7f;
  }
  if ((param_2 & 0xffffffff) < uVar4) {
    uVar3 = (ulong)param_2;
    pcVar2 = (char *)std::string::at(param_3,uVar3);
    cVar1 = *pcVar2;
    if ((((cVar1 == '=') || (cVar1 == '!')) || (cVar1 == '<')) || ((cVar1 == '>' || (cVar1 == '~')))
       ) {
      *(ulong *)(this + 0xc) = uVar3 + 1;
      std::string::operator=((string *)this,cVar1);
      if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
        uVar4 = (ulonglong)*(uint *)(param_3 + 4);
      }
      else {
        uVar4 = (ulonglong)(byte)*param_3 & 0x7f;
      }
      if (((param_2 + 1 & 0xffffffff) < uVar4) &&
         (pcVar2 = (char *)std::string::at(param_3,uVar3 + 1), *pcVar2 == '=')) {
        *(ulong *)(this + 0xc) = uVar3 + 2;
        std::operator+(asStack_78,(char)this);
        std::string::assign((string *)this,asStack_78);
        std::string::~string(asStack_78);
      }
    }
    else {
      std::string::replace((ulong)param_3,uVar3,(string *)0x0);
      std::string::string(asStack_6c,param_3);
      std::string::string(asStack_60,psStack00000024);
      getBoolean((menu *)asStack_50,param_2,asStack_6c,asStack_60);
      std::string::assign((string *)this,asStack_50);
      *(undefined4 *)(this + 0xc) = local_44;
      std::string::~string(asStack_50);
      std::string::~string(asStack_60);
      std::string::~string(asStack_6c);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
    }
  }
  else {
    *(undefined4 *)(this + 0xc) = 0xffffffff;
  }
  return;
}


