/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::isUpdating
 * Entry: 0026702c
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::isUpdating(std::string const&) */

undefined8 __thiscall
dice::matchmaking::JoinMatchmaking::isUpdating(JoinMatchmaking *this,string *param_1)

{
  string sVar1;
  JoinMatchmaking *pJVar2;
  ulonglong uVar3;
  int iVar5;
  undefined8 uVar4;
  
  sVar1 = *param_1;
  pJVar2 = *(JoinMatchmaking **)(this + 0x28);
  while( true ) {
    if (pJVar2 == this + 0x24) {
      return 0;
    }
    uVar3 = (ulonglong)(byte)sVar1 & 0x7f;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 != 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if ((uVar3 == 0) ||
       (iVar5 = std::string::compare((string *)(*(int *)(pJVar2 + 8) + 4),param_1), iVar5 == 0))
    break;
    pJVar2 = *(JoinMatchmaking **)(pJVar2 + 4);
  }
  uVar4 = (**(code **)(**(int **)(*(int *)(pJVar2 + 8) + 0x14) + 0x1c))();
  return uVar4;
}


