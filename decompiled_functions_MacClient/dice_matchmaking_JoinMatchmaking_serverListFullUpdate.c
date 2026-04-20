/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::serverListFullUpdate
 * Entry: 00266c80
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::serverListFullUpdate(std::string const&) */

void __thiscall
dice::matchmaking::JoinMatchmaking::serverListFullUpdate(JoinMatchmaking *this,string *param_1)

{
  string sVar1;
  JoinMatchmaking *pJVar2;
  ulonglong uVar3;
  int iVar4;
  string asStack_30 [48];
  
  std::string::string(asStack_30,"");
  clearServers(this,asStack_30);
  std::string::~string(asStack_30);
  sVar1 = *param_1;
  pJVar2 = *(JoinMatchmaking **)(this + 0x28);
  while( true ) {
    if (pJVar2 == this + 0x24) {
      return;
    }
    uVar3 = (ulonglong)(byte)sVar1 & 0x7f;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 != 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if ((uVar3 == 0) ||
       (iVar4 = std::string::compare((string *)(*(int *)(pJVar2 + 8) + 4),param_1), iVar4 == 0))
    break;
    pJVar2 = *(JoinMatchmaking **)(pJVar2 + 4);
  }
  (**(code **)(**(int **)(*(int *)(pJVar2 + 8) + 0x14) + 8))();
  return;
}


