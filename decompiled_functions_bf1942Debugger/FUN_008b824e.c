/*
 * Program: BF1942_r.exe
 * Function: FUN_008b824e
 * Entry: 008b824e
 * Naming: address-based
 */


undefined4 FUN_008b824e(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined1 local_8 [4];
  
  iVar2 = FUN_007f13a4(in_ECX);
  if (iVar2 != 0) {
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x68))();
    if (cVar1 == '\0') {
      uVar3 = FUN_00833ca3(in_EDX);
      iVar2 = FUN_007f13a4(uVar3);
    }
    if (iVar2 == -0x24) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x30);
    }
    if (iVar2 != 0) {
      cVar1 = FUN_0082a66b();
      if (cVar1 != '\0') {
        return 1;
      }
      uVar3 = FUN_0082a601(local_8,in_EDX);
      while (iVar2 = FUN_007f13a4(uVar3), iVar2 != 0) {
        if (iVar2 == -0x24) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x30);
        }
        if ((iVar2 != 0) && (cVar1 = FUN_0082a66b(), cVar1 != '\0')) {
          return 1;
        }
        uVar3 = FUN_0082a5de(local_8,in_EDX);
      }
    }
  }
  return 0;
}


