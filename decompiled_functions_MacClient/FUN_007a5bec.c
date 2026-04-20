/*
 * Program: Battlefield 1942
 * Function: FUN_007a5bec
 * Entry: 007a5bec
 * Naming: address-based
 */


longlong FUN_007a5bec(int *param_1)

{
  undefined4 uVar1;
  int iVar4;
  int iVar5;
  longlong lVar2;
  undefined8 uVar3;
  
  iVar4 = FUN_007aaf30();
  if (iVar4 == 0) {
    lVar2 = -0x1ffffd3e;
  }
  else {
    if ((*param_1 != 0) && (param_1[1] != 0)) {
      for (iVar4 = FUN_007a7e5c(param_1,0xe); iVar4 != 0; iVar4 = FUN_007a7ed4(iVar4,0xe)) {
        iVar5 = (**(code **)(*(int *)param_1[1] + 0x30))
                          ((int *)param_1[1],*(undefined4 *)(iVar4 + 0xc));
        if (iVar5 != 0) {
          (**(code **)(*(int *)param_1[1] + 0x2c))((int *)param_1[1],*(undefined4 *)(iVar4 + 0xc));
        }
      }
    }
    lVar2 = FUN_007a582c(param_1);
    if ((lVar2 == 0) && (param_1[2] != 0)) {
      uVar3 = _CFRunLoopGetCurrent();
      uVar1 = *(undefined4 *)PTR_DAT_00951784;
      iVar4 = _CFRunLoopContainsSource(uVar3,param_1[2],uVar1);
      if (iVar4 != 0) {
        uVar3 = _CFRunLoopGetCurrent();
        _CFRunLoopRemoveSource(uVar3,param_1[2],uVar1);
      }
      _CFRelease(param_1[2]);
      param_1[2] = 0;
    }
  }
  return lVar2;
}


