/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::getAllServers
 * Entry: 00267240
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::getAllServers(std::string const&) */

undefined8 __thiscall
dice::matchmaking::JoinMatchmaking::getAllServers(JoinMatchmaking *this,string *param_1)

{
  string sVar1;
  JoinMatchmaking *pJVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar6;
  undefined8 uVar5;
  
  sVar1 = *param_1;
  pJVar2 = *(JoinMatchmaking **)(this + 0x28);
  while( true ) {
    if (pJVar2 == this + 0x24) {
      return 0;
    }
    iVar3 = *(int *)(pJVar2 + 8);
    uVar4 = (ulonglong)(byte)sVar1 & 0x7f;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 != 0) {
      uVar4 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if (((uVar4 == 0) || (iVar6 = std::string::compare((string *)(iVar3 + 4),param_1), iVar6 == 0))
       && (iVar6 = std::string::compare(param_1,"gamespy"), iVar6 == 0)) break;
    pJVar2 = *(JoinMatchmaking **)(pJVar2 + 4);
  }
  uVar5 = (**(code **)(**(int **)(iVar3 + 0x14) + 0x28))(*(int **)(iVar3 + 0x14),0);
  *(int *)(this + 0x48) = iVar3;
  return uVar5;
}


