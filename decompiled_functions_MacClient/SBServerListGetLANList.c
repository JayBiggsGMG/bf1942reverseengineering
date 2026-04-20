/*
 * Program: Battlefield 1942
 * Function: _SBServerListGetLANList
 * Entry: 00271620
 * Naming: semantic
 */


undefined8 _SBServerListGetLANList(int *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar2;
  undefined8 uVar1;
  ssize_t sVar3;
  undefined4 local_40 [2];
  double local_38;
  sockaddr asStack_30 [3];
  
  local_40[0] = 1;
  local_38 = -4.973139323103263e+303;
  if (*param_1 != 1) {
    _SBServerListDisconnect();
  }
  iVar2 = _socket(2,2,0x11);
  param_1[0x128] = iVar2;
  if (((longlong)iVar2 + 0x10000U & 0xffffffff) == 0xffff) {
    uVar1 = 1;
  }
  else {
    _SetSockBlocking((longlong)iVar2,0);
    iVar2 = _setsockopt(param_1[0x128],0xffff,0x20,local_40,4);
    if (iVar2 == 0) {
      sVar3 = 2;
      asStack_30[0].sa_family = '\x02';
      asStack_30[0].sa_data[2] = -1;
      asStack_30[0].sa_data[3] = -1;
      asStack_30[0].sa_data[4] = -1;
      asStack_30[0].sa_data[5] = -1;
      if (500 < (int)(param_3 - param_2)) {
        param_3 = param_2 + 500 & 0xffff;
      }
      for (; (param_2 & 0xffff) <= (param_3 & 0xffff); param_2 = param_2 + 1 & 0xffff) {
        asStack_30[0].sa_data._0_2_ = (undefined2)param_2;
        if (param_4 == 1) {
          sVar3 = _sendto(param_1[0x128],&local_38,8,0,asStack_30,0x10);
        }
        else {
          sVar3 = _sendto(param_1[0x128],"\\echo\\test",10,0,asStack_30,0x10);
        }
      }
      *param_1 = 0;
      iVar2 = _current_time(sVar3);
      param_1[0x129] = iVar2;
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


