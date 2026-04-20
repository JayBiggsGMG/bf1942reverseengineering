// Original: fillMenuServerFromServerData
// Cleaned: fillMenuServerFromServerData
// Address: 0x08053540


/* dice::bf::BfMultiplayerLobby::fillMenuServerFromServerData(dice::bf::menu::MenuServer*,
   dice::matchmaking::ServerData*) */

void __thiscall
dice::bf::BfMultiplayerLobby::fillMenuServerFromServerData
          (BfMultiplayerLobby *this,MenuServer *param_1,ServerData *param_2)

{
  int *piVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  char *__n;
  void *__dest;
  string *psVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_6c [4];
  undefined1 *local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_3c,"mapname",(allocator *)local_4c);
  matchmaking::ServerData::getStringData(local_2c,param_2,1,local_3c);
  std::string::assign((string *)(param_1 + 0x10));
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  ref2::setUpperCase((string *)(param_1 + 0x10));
  std::string::string((string *)local_4c,"numplayers",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x14));
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"maxplayers",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x18));
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"gametype",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x1c));
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  ref2::setUpperCase((string *)(param_1 + 0x1c));
  std::string::string((string *)local_4c,"ping",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x20));
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"password",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x24));
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"dedicated",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x28));
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  psVar5 = (string *)(param_1 + 0x2c);
  std::string::string((string *)local_4c,"content_check",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign(psVar5);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  uVar8 = 0xffffffff;
  uVar7 = 0xffffffff;
  pcVar6 = "1";
  iVar4 = std::string::compare((char *)psVar5);
  if (iVar4 == 0) goto LAB_0805389b;
  __n = (char *)strlen("0");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar3 = false;
  pcVar2 = *(char **)(param_1 + 0x2c);
  if (((0 < *(int *)(pcVar2 + -4)) || ("0" < pcVar2)) || (pcVar2 + *(int *)(pcVar2 + -0xc) < "0")) {
    bVar3 = true;
  }
  if (bVar3) {
    iVar4 = *(int *)psVar5;
    std::string::_M_replace_safe<char_const*>
              (psVar5,iVar4,iVar4 + *(int *)(iVar4 + -0xc),"0",
               "ObjectTemplate.addRootSpeed 0" + (int)(__n + 0x1c),pcVar6,uVar7,uVar8);
    goto LAB_0805389b;
  }
  __dest = *(void **)psVar5;
  if ("ObjectTemplate.addRootSpeed 0" + -(int)__dest + 0x1c < __n) {
    if (-(int)__dest != -0x8687396) {
      memmove(__dest,"0",(size_t)__n);
      goto LAB_08053ec6;
    }
  }
  else {
    memcpy(__dest,"0",(size_t)__n);
LAB_08053ec6:
    __dest = *(void **)psVar5;
  }
  *(char **)((int)__dest + -0xc) = __n;
  __n[*(int *)psVar5] = std::string::_Rep::_S_terminal;
LAB_0805389b:
  psVar5 = (string *)(param_1 + 0x30);
  std::string::string((string *)local_4c,"official_stats",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign(psVar5);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  iVar4 = std::string::compare((char *)psVar5);
  if (iVar4 != 0) {
    strlen("0");
    std::string::assign((char *)psVar5,0x8687396);
  }
  psVar5 = (string *)(param_1 + 0x34);
  std::string::string((string *)local_4c,"sv_punkbuster",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_5c,param_2,1,(string *)local_4c);
  std::string::assign(psVar5);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  iVar4 = std::string::compare((char *)psVar5);
  if (iVar4 != 0) {
    strlen("0");
    std::string::assign((char *)psVar5,0x8687396);
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_5c[0] = &DAT_0871273c;
  std::string::string((string *)local_3c,"active_mods",(allocator *)local_2c);
  matchmaking::ServerData::getStringData((string *)local_4c,param_2,1,local_3c);
  std::string::assign((string *)local_5c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  iVar4 = std::string::find((char)local_5c,0x2c);
  if (iVar4 == -1) {
    strlen("0");
    pcVar6 = "ObjectTemplate.addRootSpeed 0";
  }
  else {
    strlen("1");
    pcVar6 = "ObjectTemplate.setHasTarget 1";
  }
  std::string::assign((char *)(param_1 + 0x38),(uint)(pcVar6 + 0x1c));
  std::string::string((string *)local_4c,"version",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_6c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x3c));
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"status",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_6c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x40));
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"gameId",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_6c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x50));
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"mapId",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_6c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x48));
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"reservedslots",(allocator *)local_3c);
  matchmaking::ServerData::getStringData(local_6c,param_2,1,(string *)local_4c);
  std::string::assign((string *)(param_1 + 0x4c));
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if (*(int *)(*(int *)(param_1 + 0x20) + -0xc) == 0) {
    strlen("0");
    std::string::assign((char *)(param_1 + 0x20),0x8687396);
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  return;
}

