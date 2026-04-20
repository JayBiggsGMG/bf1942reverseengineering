/*
 * Program: Battlefield 1942
 * Function: _SBServerListConnectAndQuery
 * Entry: 002713fc
 * Naming: semantic
 */


undefined8
_SBServerListConnectAndQuery
          (undefined4 *param_1,char *param_2,char *param_3,undefined8 param_4,undefined8 param_5)

{
  size_t sVar2;
  undefined8 uVar1;
  ssize_t sVar3;
  void *pvVar4;
  undefined2 local_330 [2];
  size_t local_32c;
  undefined1 *local_328 [2];
  undefined1 auStack_320 [2];
  undefined1 auStack_31e [798];
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  sVar2 = _strlen(param_2);
  if (sVar2 < 0x101) {
    sVar2 = _strlen(param_3);
    if (sVar2 < 0x101) {
      uVar1 = FUN_00270f84(param_1);
      if ((int)uVar1 == 0) {
        param_1[0x16d] = (int)param_4;
        FUN_00271234(param_1);
        local_328[0] = auStack_31e;
        local_32c = 2;
        FUN_00271150(local_328,0,&local_32c);
        FUN_00271150(local_328,1,&local_32c);
        FUN_00271150(local_328,3,&local_32c);
        FUN_00271174(local_328,param_1[0x12a],&local_32c);
        FUN_002710bc(local_328,param_1 + 3,&local_32c);
        FUN_002710bc(local_328,param_1 + 0xb,&local_32c);
        FUN_002711d4(local_328,param_1 + 0x1b,8,&local_32c);
        FUN_002710bc(local_328,param_3,&local_32c);
        FUN_002710bc(local_328,param_2,&local_32c);
        FUN_00271174(local_328,param_4,&local_32c);
        if ((param_1[0x16d] & 8) != 0) {
          FUN_00271174(local_328,param_1[0x125],&local_32c);
        }
        if ((param_1[0x16d] & 0x80) != 0) {
          FUN_00271174(local_328,param_5,&local_32c);
        }
        local_330[0] = (undefined2)local_32c;
        _memcpy(auStack_320,local_330,2);
        sVar3 = _send(param_1[0x128],auStack_320,local_32c,0);
        if (sVar3 < 1) {
          _SBServerListDisconnect(param_1);
          uVar1 = 3;
        }
        else {
          *param_1 = 3;
          param_1[0x16e] = 0;
          if (param_1[0x1d] == 0) {
            pvVar4 = _malloc(0x1000);
            param_1[0x1d] = pvVar4;
            if (pvVar4 == (void *)0x0) {
              return 5;
            }
            param_1[0x1e] = 0;
          }
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = 6;
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}


