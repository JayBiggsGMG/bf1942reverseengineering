/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::serverListAuxUpdate
 * Entry: 0026a818
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::serverListAuxUpdate(std::string const&, unsigned int,
   dice::matchmaking::QueryType) */

void __thiscall
dice::matchmaking::gamespy::GameSpyJoin::serverListAuxUpdate
          (GameSpyJoin *this,string *param_1,uint param_2,undefined4 param_4)

{
  ulonglong uVar1;
  ServerData *pSVar4;
  int iVar2;
  string *psVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    if (((ulonglong)(byte)this[0x20] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)this[0x20] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(this + 0x24);
    }
    if (uVar1 != 0) {
      return;
    }
  }
  this[0x10] = (GameSpyJoin)0x1;
  _pSVar4 = (ServerData *)
            JoinMatchmaking::getServer(*(JoinMatchmaking **)(this + 0xc),param_1,param_2);
  if (((ulonglong)_pSVar4 & 0xffffffff) != 0) {
    ServerData::addData(_pSVar4,1,"ping","-");
  }
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar3 = param_1 + 1;
  }
  else {
    psVar3 = *(string **)(param_1 + 8);
  }
  iVar2 = _ServerBrowserAuxUpdateIPA(*(undefined4 *)(this + 0x18),psVar3,param_2 & 0xffff,0,1,1);
  if (iVar2 == 0) {
    if (*(int *)(this + 0x1c) == 3) {
      *(undefined4 *)(this + 0x1c) = 0;
    }
  }
  else {
    *(undefined4 *)(this + 0x1c) = 3;
    std::string::assign((string *)(this + 0x2c),param_1);
    *(uint *)(this + 0x38) = param_2;
    *(undefined4 *)(this + 0x3c) = param_4;
    _ServerBrowserHalt(*(undefined4 *)(this + 0x18));
  }
  return;
}


