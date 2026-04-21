/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::GameSpyJoin
 * Entry: 0026a2b4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::GameSpyJoin(std::string const&,
   dice::matchmaking::JoinMatchmaking*) */

void __thiscall
dice::matchmaking::gamespy::GameSpyJoin::GameSpyJoin
          (GameSpyJoin *this,string *param_1,JoinMatchmaking *param_2)

{
  string sVar1;
  ulonglong uVar2;
  int iVar4;
  ulonglong uVar3;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  string asStack_144 [12];
  gamespy agStack_138 [12];
  string asStack_12c [12];
  char acStack_120 [288];
  
  lVar6 = (longlong)(int)param_2;
  *(undefined **)this = &DAT_0096a5c8;
  *(undefined ***)this = &PTR_update_00919890;
  *(undefined4 *)(this + 8) = 0;
  *(JoinMatchmaking **)(this + 0xc) = param_2;
  this[0x10] = (GameSpyJoin)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  local_150 = 0x48;
  local_14f = 0x70;
  local_14e = 0x57;
  local_14d = 0x78;
  local_14c = 0x39;
  local_14b = 0x7a;
  local_14a = 0;
  if (((ulonglong)(byte)param_2[8] << 0x20) >> 0x27 == 0) {
    uVar2 = lVar6 + 9;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_2 + 0x10);
  }
  _GSIStartAvailableCheckA(uVar2);
  while (iVar4 = _GSIAvailableCheckThink(), iVar4 == 0) {
    _msleep(5);
  }
  if (iVar4 != 1) {
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (((ulonglong)(byte)param_2[0x14] << 0x20) >> 0x27 == 0) {
    uVar2 = lVar6 + 0x15;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_2 + 0x1c);
  }
  if (((ulonglong)(byte)param_2[8] << 0x20) >> 0x27 == 0) {
    uVar3 = lVar6 + 9;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_2 + 0x10);
  }
  uVar5 = _ServerBrowserNewA(uVar3,uVar2,&local_150,0,*(undefined4 *)(*(int *)(this + 0xc) + 0x38),0
                             ,gameSpyListCallback,this);
  sVar1 = *param_1;
  *(undefined4 *)(this + 0x18) = uVar5;
  this[0x10] = (GameSpyJoin)0x0;
  if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_1 + 8);
  }
  uVar5 = _goastrdup(uVar2);
  *(undefined4 *)(this + 8) = uVar5;
  _GetCurrentDirectoryA(0x104,acStack_120);
  std::string::string(asStack_144,acStack_120);
  getKeyMapPath(agStack_138);
  std::operator+(asStack_12c,asStack_144,agStack_138);
  std::string::assign(asStack_144,asStack_12c);
  std::string::~string(asStack_12c);
  std::string::~string((string *)agStack_138);
  std::string::assign((string *)(this + 0x20),"");
  std::string::~string(asStack_144);
  return;
}


