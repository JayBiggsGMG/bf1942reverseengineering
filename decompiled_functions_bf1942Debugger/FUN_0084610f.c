/*
 * Program: BF1942_r.exe
 * Function: FUN_0084610f
 * Entry: 0084610f
 * Naming: address-based
 */


void FUN_0084610f(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 local_10 [4];
  undefined4 *local_c;
  int local_8;
  
  if ((in_ECX != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*in_ECX + 0x3c))(), piVar1 != (int *)0x0)) {
    local_c = (undefined4 *)FUN_004db6f1();
    local_8 = 0;
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 == 1) {
      FUN_0087ea1b(local_10);
    }
    else if (iVar2 == 2) {
      FUN_0087ef66(local_10);
    }
    else if (iVar2 == 4) {
      FUN_008abd1d(local_10);
    }
    else if (iVar2 == 6) {
      FUN_0087edfc(local_10);
    }
    else if (iVar2 == 7) {
      FUN_0087f0f1(local_10);
    }
    if (local_8 != 0) {
      uVar3 = (**(code **)(*in_ECX + 0xcc))();
      iVar2 = FUN_007f13a4(uVar3);
      if (iVar2 != 0) {
        piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 0x20) + 0x10))();
        puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
        local_1c = *puVar4;
        uStack_18 = puVar4[1];
        uStack_14 = puVar4[2];
        uVar3 = 0;
        if (local_c != (undefined4 *)0x0) {
          uVar3 = *local_c;
        }
        FUN_0050f691(uVar3,&local_1c);
      }
      FUN_00845b4b(0x3e4ccccd);
    }
    FUN_004deab4();
  }
  return;
}


