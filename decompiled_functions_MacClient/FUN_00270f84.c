/*
 * Program: Battlefield 1942
 * Function: FUN_00270f84
 * Entry: 00270f84
 * Naming: address-based
 */


undefined8 FUN_00270f84(int param_1)

{
  undefined8 uVar1;
  hostent *phVar2;
  int iVar3;
  sockaddr sStack_a0;
  char acStack_90 [144];
  
  uVar1 = FUN_00270ef0(param_1 + 0xc,0x14);
  if (_SBOverrideMasterServer == (char *)0x0) {
    _sprintf(acStack_90,"%s.ms%d.gamespy.com",param_1 + 0xc,uVar1);
  }
  else {
    _strcpy(acStack_90,_SBOverrideMasterServer);
  }
  sStack_a0.sa_family = '\x02';
  sStack_a0.sa_data[0] = 'p';
  sStack_a0.sa_data[1] = -0x12;
  sStack_a0.sa_data._2_4_ = _inet_addr(acStack_90);
  if (sStack_a0.sa_data._2_4_ == 0xffffffff) {
    phVar2 = _gethostbyname(acStack_90);
    if (phVar2 == (hostent *)0x0) {
      return 2;
    }
    _memcpy(sStack_a0.sa_data + 2,*phVar2->h_addr_list,4);
  }
  iVar3 = *(int *)(param_1 + 0x4a0);
  if (iVar3 == -1) {
    iVar3 = _socket(2,1,6);
    *(int *)(param_1 + 0x4a0) = iVar3;
    if (iVar3 == -1) {
      return 1;
    }
  }
  iVar3 = _connect(iVar3,&sStack_a0,0x10);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    _closesocket(*(undefined4 *)(param_1 + 0x4a0));
    *(undefined4 *)(param_1 + 0x4a0) = 0xffffffff;
    uVar1 = 3;
  }
  return uVar1;
}


