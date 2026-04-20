/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::GameSpyLanJoin
 * Entry: 0026af00
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::GameSpyLanJoin(std::string&,
   dice::matchmaking::JoinMatchmaking*) */

void __thiscall
dice::matchmaking::gamespy::GameSpyLanJoin::GameSpyLanJoin
          (GameSpyLanJoin *this,string *param_1,JoinMatchmaking *param_2)

{
  ulonglong uVar1;
  int iVar3;
  ulonglong uVar2;
  undefined4 uVar4;
  longlong lVar5;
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
  
  lVar5 = (longlong)(int)param_2;
  *(undefined **)this = &DAT_0096a5c8;
  *(undefined ***)this = &PTR_update_009198d0;
  *(undefined4 *)(this + 8) = 0;
  *(JoinMatchmaking **)(this + 0xc) = param_2;
  this[0x10] = (GameSpyLanJoin)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  local_150 = 0x48;
  local_14f = 0x70;
  local_14e = 0x57;
  local_14d = 0x78;
  local_14c = 0x39;
  local_14b = 0x7a;
  local_14a = 0;
  if (((ulonglong)(byte)param_2[8] << 0x20) >> 0x27 == 0) {
    uVar1 = lVar5 + 9;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_2 + 0x10);
  }
  _GSIStartAvailableCheckA(uVar1);
  while (iVar3 = _GSIAvailableCheckThink(), iVar3 == 0) {
    _msleep(5);
  }
  if (iVar3 != 1) {
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (((ulonglong)(byte)param_2[0x14] << 0x20) >> 0x27 == 0) {
    uVar1 = lVar5 + 0x15;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_2 + 0x1c);
  }
  if (((ulonglong)(byte)param_2[8] << 0x20) >> 0x27 == 0) {
    uVar2 = lVar5 + 9;
  }
  else {
    uVar2 = (ulonglong)*(uint *)(param_2 + 0x10);
  }
  uVar4 = _ServerBrowserNewA(uVar2,uVar1,&local_150,0,*(undefined4 *)(*(int *)(this + 0xc) + 0x38),0
                             ,gameSpyListLanCallback,this);
  *(undefined4 *)(this + 0x18) = uVar4;
  this[0x10] = (GameSpyLanJoin)0x0;
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 8);
  }
  uVar4 = _goastrdup(uVar1);
  *(undefined4 *)(this + 8) = uVar4;
  _GetCurrentDirectoryA(0x104,acStack_120);
  std::string::string(asStack_144,acStack_120);
  getKeyMapPath(agStack_138);
  std::operator+(asStack_12c,asStack_144,agStack_138);
  std::string::assign(asStack_144,asStack_12c);
  std::string::~string(asStack_12c);
  std::string::~string((string *)agStack_138);
  std::string::~string(asStack_144);
  return;
}


