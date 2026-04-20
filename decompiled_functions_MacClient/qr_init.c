/*
 * Program: Battlefield 1942
 * Function: _qr_init
 * Entry: 0026b8a0
 * Naming: semantic
 */


undefined8
_qr_init(undefined **param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int unaff_r30;
  socklen_t local_60 [2];
  sockaddr asStack_58 [5];
  int iVar4;
  
  if (param_1 != (undefined **)0x0) {
    *param_1 = (undefined *)0x0;
  }
  _SocketStartUp();
  iVar4 = _socket(2,2,0x11);
  lVar2 = (longlong)iVar4;
  if ((lVar2 + 0x10000U & 0xffffffff) == 0xffff) {
    uVar3 = 1;
  }
  else {
    iVar1 = (int)param_3;
    for (; (int)param_3 < iVar1 + 100; param_3 = param_3 + 1) {
      FUN_0026bdcc(param_2,param_3,asStack_58,0);
      if (asStack_58[0].sa_data._2_4_ == 0x7f000001) {
        asStack_58[0].sa_data[2] = '\0';
        asStack_58[0].sa_data[3] = '\0';
        asStack_58[0].sa_data[4] = '\0';
        asStack_58[0].sa_data[5] = '\0';
      }
      unaff_r30 = _bind(iVar4,asStack_58,0x10);
      if (unaff_r30 == 0) break;
    }
    if (unaff_r30 == 0) {
      if ((int)param_3 == 0) {
        local_60[0] = 0x10;
        iVar4 = _getsockname(iVar4,asStack_58,local_60);
        if (iVar4 != 0) {
          return 2;
        }
        param_3 = (ulonglong)(ushort)asStack_58[0].sa_data._0_2_;
      }
      FUN_0026b7cc(param_1,param_3,lVar2,lVar2,param_4,param_5,param_6,param_7);
      if (param_1 == (undefined **)0x0) {
        param_1 = &PTR__static_rec_00919a34;
      }
      uVar3 = FUN_0026bd98(lVar2,_qr_hostname,0x6cfc,ZEXT48(*param_1) + 0xec);
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}


