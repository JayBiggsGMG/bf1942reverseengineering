/*
 * Program: Battlefield 1942
 * Function: __ZN4dice11matchmaking15JoinMatchmaking9addServerERKSsS4_jjS4_
 * Entry: 002670cc
 * Naming: semantic
 */


void __ZN4dice11matchmaking15JoinMatchmaking9addServerERKSsS4_jjS4_
               (int param_1,string *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6)

{
  string sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  int iVar6;
  
  sVar1 = *param_2;
  iVar2 = *(int *)(param_1 + 0x28);
  while( true ) {
    if (iVar2 == param_1 + 0x24) {
      return;
    }
    iVar3 = *(int *)(iVar2 + 8);
    uVar5 = (ulonglong)(byte)sVar1 & 0x7f;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 != 0) {
      uVar5 = (ulonglong)*(uint *)(param_2 + 4);
    }
    if ((uVar5 == 0) || (iVar6 = std::string::compare((string *)(iVar3 + 4),param_2), iVar6 == 0))
    break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar4 = *(int **)(iVar3 + 0x14);
  (**(code **)(*piVar4 + 0x20))(piVar4,param_3,param_4,param_5,param_6);
  return;
}


