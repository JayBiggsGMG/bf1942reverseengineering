/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::disconnectUser
 * Entry: 00266624
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::disconnectUser(int) */

void __thiscall
dice::matchmaking::HostMatchmaking::disconnectUser(HostMatchmaking *this,int param_1)

{
  HostMatchmaking *pHVar1;
  int *piVar2;
  char cVar3;
  
  pHVar1 = *(HostMatchmaking **)(this + 0x28);
  while( true ) {
    if (pHVar1 == this + 0x24) break;
    piVar2 = *(int **)(*(int *)(pHVar1 + 8) + 0x14);
    cVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2);
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x18))(piVar2,param_1);
    }
    pHVar1 = *(HostMatchmaking **)(pHVar1 + 4);
  }
  return;
}


