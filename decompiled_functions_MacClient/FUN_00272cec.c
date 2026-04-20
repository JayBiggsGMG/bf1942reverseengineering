/*
 * Program: Battlefield 1942
 * Function: FUN_00272cec
 * Entry: 00272cec
 * Naming: address-based
 */


undefined8 FUN_00272cec(undefined4 *param_1)

{
  ssize_t sVar2;
  undefined8 uVar1;
  int iVar3;
  socklen_t local_610 [2];
  sockaddr sStack_608;
  undefined1 auStack_5f8 [1528];
  
  local_610[0] = 0x10;
  while( true ) {
    do {
      iVar3 = _CanReceiveOnSocket(param_1[0x128]);
      if (iVar3 == 0) {
        iVar3 = _current_time();
        if (2000 < (uint)(iVar3 - param_1[0x129])) {
          _closesocket(param_1[0x128]);
          param_1[0x128] = 0xffffffff;
          *param_1 = 1;
          (*(code *)param_1[0x120])(param_1,3,_SBNullServer,param_1[0x121]);
        }
        return 0;
      }
      _SetSockBlocking(param_1[0x128],0);
      sVar2 = _recvfrom(param_1[0x128],auStack_5f8,0x5db,0,&sStack_608,local_610);
    } while ((sVar2 == -1) ||
            (iVar3 = _SBServerListFindServerByIP
                               (param_1,sStack_608.sa_data._2_4_,sStack_608.sa_data._0_2_),
            iVar3 != -1));
    uVar1 = _SBAllocServer(param_1,sStack_608.sa_data._2_4_,sStack_608.sa_data._0_2_);
    iVar3 = _SBIsNullServer();
    if (iVar3 != 0) break;
    _SBServerSetFlags(uVar1,0x11);
    _SBServerListAppendServer(param_1,uVar1);
  }
  return 5;
}


