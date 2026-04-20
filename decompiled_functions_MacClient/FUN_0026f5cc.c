/*
 * Program: Battlefield 1942
 * Function: FUN_0026f5cc
 * Entry: 0026f5cc
 * Naming: address-based
 */


void FUN_0026f5cc(int param_1,int param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  
  if (*(char *)param_3 == '\0') {
    param_3 = param_3 + 5;
    param_4 = param_4 + -5;
    if ((*(byte *)(param_2 + 0x14) & 4) == 0) {
      _SBServerParseQR2FullKeys(param_2,param_3,param_4);
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 3;
    }
    else {
      iVar2 = 0;
      while( true ) {
        if ((*(int *)(param_1 + 0x3c) <= iVar2) ||
           (lVar1 = _NTSLengthSB(param_3,param_4), lVar1 < 0)) break;
        _SBServerAddKeyValue
                  (param_2,(&_qr2_registered_key_list)[*(byte *)(param_1 + iVar2 + 0x28)],param_3);
        param_3 = param_3 + lVar1;
        param_4 = param_4 - lVar1;
        iVar2 = iVar2 + 1;
      }
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
    }
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf3;
    iVar2 = _current_time();
    *(int *)(param_2 + 0x1c) = iVar2 - *(int *)(param_2 + 0x1c);
    FUN_0026f1a4(param_1 + 8,param_2);
    (**(code **)(param_1 + 0x40))(param_1,0,param_2,*(undefined4 *)(param_1 + 0x44));
  }
  return;
}


