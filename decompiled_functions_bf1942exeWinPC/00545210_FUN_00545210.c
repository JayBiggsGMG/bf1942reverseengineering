// Function: FUN_00545210
// Address: 00545210


void __fastcall FUN_00545210(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x194) != '\x01') {
    *(undefined1 *)(param_1 + 0x194) = 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x180) + 0x30c);
    if (iVar2 != -1) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x180) + 0x310);
      if ((iVar4 == -1) || (*(int *)(param_1 + 400) == 1)) {
        FUN_00484960(iVar2);
        puVar1 = (undefined4 *)FUN_004858b0(iVar2);
        if ((puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0x2d) == '\x01')) {
          *puVar1 = *(undefined4 *)(param_1 + 400);
        }
      }
      else if (*(int *)(param_1 + 400) == 2) {
        FUN_00484960(iVar4);
        puVar1 = (undefined4 *)FUN_004858b0(iVar4);
        if ((puVar1 != (undefined4 *)0x0) && (*(char *)((int)puVar1 + 0x2d) == '\x01')) {
          *puVar1 = *(undefined4 *)(param_1 + 400);
        }
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x180) + 0x314);
    if (iVar2 != -1) {
      FUN_00484960(iVar2);
      iVar2 = FUN_00485930(iVar2);
      if (iVar2 != 0) {
        puVar1 = *(undefined4 **)(iVar2 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)*puVar1;
        }
        if (puVar3 != puVar1) {
          do {
            FUN_00546640(*(undefined4 *)(param_1 + 400));
            FUN_005467c0(1);
            puVar3 = (undefined4 *)*puVar3;
          } while (puVar3 != *(undefined4 **)(iVar2 + 4));
        }
      }
    }
  }
  return;
}


