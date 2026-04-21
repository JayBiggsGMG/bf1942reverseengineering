/*
 * Program: Battlefield 1942
 * Function: FUN_0026f7c4
 * Entry: 0026f7c4
 * Naming: address-based
 */


void FUN_0026f7c4(int *param_1)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  socklen_t local_860 [2];
  sockaddr sStack_858;
  undefined1 auStack_848 [2120];
  
  local_860[0] = 0x10;
  do {
    iVar3 = _CanReceiveOnSocket(param_1[8]);
    if (iVar3 == 0) {
      return;
    }
    sVar2 = _recvfrom(param_1[8],auStack_848,0x833,0,&sStack_858,local_860);
    if (sVar2 == -1) {
      return;
    }
    auStack_848[sVar2] = 0;
    for (piVar1 = (int *)param_1[2]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
      if (((*piVar1 == sStack_858.sa_data._2_4_) &&
          (*(short *)(piVar1 + 1) == sStack_858.sa_data._0_2_)) ||
         ((*piVar1 == param_1[9] &&
          ((((*(byte *)((int)piVar1 + 0x15) & 2) != 0 && (piVar1[2] == sStack_858.sa_data._2_4_)) &&
           (*(short *)(piVar1 + 3) == sStack_858.sa_data._0_2_)))))) {
        if (*param_1 == 1) {
          FUN_0026f5cc(param_1,piVar1,auStack_848);
        }
        else {
          FUN_0026f6e8(param_1,piVar1,auStack_848);
        }
        break;
      }
    }
  } while( true );
}


