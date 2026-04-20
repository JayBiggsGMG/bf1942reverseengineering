/*
 * Program: Battlefield 1942
 * Function: FUN_007aaf74
 * Entry: 007aaf74
 * Naming: address-based
 */


undefined8 FUN_007aaf74(undefined8 param_1,int param_2)

{
  int iVar2;
  longlong lVar1;
  
  iVar2 = FUN_007aaf30();
  if (iVar2 != 0) {
    for (lVar1 = FUN_007a7e5c(param_1,0x1e); lVar1 != 0; lVar1 = FUN_007a7ed4(lVar1,0x1e)) {
      if ((int)lVar1 == param_2) {
        return 1;
      }
    }
  }
  return 0;
}


