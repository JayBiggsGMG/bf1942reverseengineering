/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::gameStatusEndGame
 * Entry: 003f9e34
 * Naming: semantic
 */


/* dice::bf::GameServer::gameStatusEndGame(float) */

void __thiscall dice::bf::GameServer::gameStatusEndGame(GameServer *this,float param_1)

{
  ulonglong uVar1;
  Setup *pSVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double local_280;
  string local_278;
  char acStack_277 [3];
  uint local_274;
  char *local_270;
  string local_26c;
  undefined1 local_26b;
  undefined1 local_26a;
  undefined1 local_269;
  undefined1 local_268;
  undefined1 *local_264;
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  string asStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  undefined **local_1b8 [2];
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined1 local_1ab;
  undefined1 local_1aa;
  undefined1 local_1a9;
  undefined1 local_1a8;
  undefined1 local_1a7;
  undefined1 local_1a6;
  char acStack_1a5 [37];
  ServerSettings aSStack_180 [384];
  
  dVar6 = (double)param_1;
  if (this[0x49c] != (GameServer)0x0) {
    gameStatusFirstEndGame(this);
  }
  if ((((*(int *)(this + 0x32c) == 0) || (*(int *)(this + 0x32c) == -1)) ||
      (this[0x49f] != (GameServer)0x0)) && (DAT_00a63138 == '\0')) {
    local_280 = 8.46235885840803e+78;
    sVar3 = _strlen((char *)&local_280);
    _PbSvAddEvent(0xf,0xffffffffffffffff,(longlong)(int)sVar3 + 1,&local_280);
    DAT_00a63138 = '\x01';
  }
  pSVar2 = setup;
  if (*(int *)(setup + 0x1a0) != 0) {
    if (0.0 <= (double)*(float *)(this + 0x24c)) {
      *(float *)(this + 0x24c) = (float)((double)*(float *)(this + 0x24c) - dVar6);
    }
    else if (((*(int *)(this + 0x32c) < 2) && (*(int *)(this + 0x32c) != -1)) ||
            (this[0x49f] != (GameServer)0x0)) {
      ServerSettings::ServerSettings(aSStack_180,(ServerSettings *)(setup + 0x35c));
      Setup::saveServerSettings(pSVar2,aSStack_180);
      ServerSettings::~ServerSettings(aSStack_180);
      iVar4 = Setup::nextLevelInMaplist(setup,1);
      std::string::string(&local_278,(string *)(iVar4 + 0x10));
      (**(code **)(*(int *)this + 0x120))(&local_26c,this);
      local_1b8[0] = &PTR_getType_0092a954;
      local_1b0 = 0;
      local_1ac = 5;
      if (((ulonglong)(byte)local_26c << 0x20) >> 0x27 == 0) {
        local_1ab = local_26b;
        local_1aa = local_26a;
        local_1a9 = local_269;
        local_1a8 = local_268;
      }
      else {
        local_1ab = *local_264;
        local_1aa = local_264[1];
        local_1a9 = local_264[2];
        local_1a8 = local_264[3];
      }
      local_1a7 = 0;
      uVar1 = (ulonglong)(LZCOUNT((uint)((byte)local_278 >> 7)) << 0x20) >> 0x25;
      uVar5 = local_274;
      if (uVar1 != 0) {
        uVar5 = (byte)local_278 & 0x7f;
      }
      if (0x1f < (int)uVar5) {
        uVar5 = 0x1f;
      }
      if (uVar1 != 0) {
        local_270 = acStack_277;
      }
      _strncpy(acStack_1a5,local_270,uVar5);
      local_1a6 = (undefined1)uVar5;
      (**(code **)(*(int *)this + 0x210))(this,local_1b8,0);
      local_1b8[0] = (undefined **)&DAT_0092abdc;
      std::string::~string(&local_26c);
      if (*(int *)(this + 0x1a4) != 0) {
        while (*(int *)(this + 0x118) != 0) {
          iVar4 = *(int *)(this + 0x120);
          std::string::string(asStack_260,"");
          closeClientConnection(this,(uint)*(byte *)(iVar4 + 0xc),0x19,asStack_260);
          std::string::~string(asStack_260);
        }
      }
      if (setup[0x368] == (Setup)0x0) {
        std::string::string(asStack_20c,"+hostServer 1");
        std::string::string(asStack_200," +reconnectPassword ");
        std::operator+(asStack_1f4,asStack_20c,asStack_200);
        (**(code **)(*(int *)this + 0x120))(asStack_1e8,this);
        std::operator+(asStack_1dc,asStack_1f4,asStack_1e8);
        ref2::formatString((char *)asStack_1d0," +reconnectSlots %d",
                           (ulonglong)*(uint *)(this + 0x524));
        std::operator+(asStack_1c4,asStack_1dc,asStack_1d0);
        std::string::string(asStack_218,"");
        Setup::restartBf1942exe(setup,asStack_1c4,asStack_218);
        std::string::~string(asStack_218);
        std::string::~string(asStack_1c4);
        std::string::~string(asStack_1d0);
        std::string::~string(asStack_1dc);
        std::string::~string(asStack_1e8);
        std::string::~string(asStack_1f4);
        std::string::~string(asStack_200);
        std::string::~string(asStack_20c);
      }
      else {
        std::string::string(asStack_254,"+reconnectPassword ");
        (**(code **)(*(int *)this + 0x120))(asStack_248,this);
        std::operator+(asStack_23c,asStack_254,asStack_248);
        ref2::formatString((char *)asStack_230," +reconnectSlots %d",
                           (ulonglong)*(uint *)(this + 0x524));
        std::operator+(asStack_224,asStack_23c,asStack_230);
        std::string::string(asStack_218,"");
        Setup::restartBf1942exe(setup,asStack_224,asStack_218);
        std::string::~string(asStack_218);
        std::string::~string(asStack_224);
        std::string::~string(asStack_230);
        std::string::~string(asStack_23c);
        std::string::~string(asStack_248);
        std::string::~string(asStack_254);
      }
      std::string::~string(&local_278);
    }
    else {
      (**(code **)(*(int *)this + 0x274))(this);
      *(int *)(this + 0x32c) = *(int *)(this + 0x32c) + -1;
    }
  }
  return;
}


