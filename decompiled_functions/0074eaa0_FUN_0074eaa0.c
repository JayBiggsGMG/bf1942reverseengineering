// Function: FUN_0074eaa0
// Address: 0074eaa0


void __fastcall FUN_0074eaa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_18 [4];
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_1 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_1 + 0x3c))(), piVar2 != (int *)0x0)) {
    iStack_14 = FUN_0045baf0(0x14);
    if (iStack_14 != 0) {
      *(int *)iStack_14 = iStack_14;
    }
    if ((int *)(iStack_14 + 4) != (int *)0x0) {
      *(int *)(iStack_14 + 4) = iStack_14;
    }
    iStack_10 = 0;
    uVar3 = (**(code **)(*piVar2 + 0xc))();
    switch(uVar3) {
    case 1:
      FUN_00781990(auStack_18);
      break;
    case 2:
      FUN_007820a0(auStack_18);
      break;
    case 4:
      FUN_007a2bc0(auStack_18);
      break;
    case 6:
      FUN_00781e30(auStack_18);
      break;
    case 7:
      FUN_00782300(auStack_18);
    }
    if (iStack_10 != 0) {
      uVar4 = (**(code **)(*param_1 + 0xcc))();
      if ((((uVar4 & 0xffff) != 0) &&
          (piVar2 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8),
          *(short *)((int)piVar2 + 6) == (short)(uVar4 >> 0x10))) && (iVar1 = *piVar2, iVar1 != 0))
      {
        piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 0x20) + 0x10))();
        puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x34))();
        uStack_c = *puVar5;
        uStack_8 = puVar5[1];
        uStack_4 = puVar5[2];
        FUN_0074e900(&uStack_c);
      }
      FUN_0074e430(0x3e4ccccd);
    }
    FUN_0073cc60();
  }
  return;
}


