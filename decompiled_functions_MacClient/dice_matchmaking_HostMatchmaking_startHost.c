/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::startHost
 * Entry: 002666b8
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::startHost(std::string const&) */

void __thiscall dice::matchmaking::HostMatchmaking::startHost(HostMatchmaking *this,string *param_1)

{
  string sVar1;
  HostMatchmaking *pHVar2;
  ulonglong uVar3;
  int iVar4;
  
  sVar1 = *param_1;
  for (pHVar2 = *(HostMatchmaking **)(this + 0x28); pHVar2 != this + 0x24;
      pHVar2 = *(HostMatchmaking **)(pHVar2 + 4)) {
    uVar3 = (ulonglong)(byte)sVar1 & 0x7f;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 != 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if ((uVar3 == 0) ||
       (iVar4 = std::string::compare((string *)(*(int *)(pHVar2 + 8) + 4),param_1), iVar4 == 0)) {
      (**(code **)(**(int **)(*(int *)(pHVar2 + 8) + 0x14) + 8))();
    }
  }
  return;
}


