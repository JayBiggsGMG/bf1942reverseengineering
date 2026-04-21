// Function: FUN_00490750
// Address: 00490750


void __thiscall FUN_00490750(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_2 + 0x19) == 0) {
    if (*(int *)(param_2 + 0x15) == 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x138);
      for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    *(undefined1 *)((uint)*(byte *)(param_2 + 0xc) + *(int *)(param_1 + 0x138)) =
         *(undefined1 *)(param_2 + 0xd);
    uVar3 = *(undefined4 *)(param_1 + 0x138);
    uVar1 = FUN_004b4fb0(param_2);
    FUN_006a9850(uVar1,uVar3);
    return;
  }
  if (*(int *)(param_2 + 0x19) == 2) {
    iVar4 = (**(code **)(*DAT_0097d76c + 0x20))();
    iVar2 = (**(code **)(*DAT_0097d76c + 0x18))(*(undefined1 *)(param_2 + 0xc));
    if (((iVar4 != 0) && (iVar2 != 0)) && (*(int *)(iVar4 + 0xac) != *(int *)(iVar2 + 0xac))) {
      return;
    }
  }
  uVar1 = 0;
  uVar3 = FUN_004b4fb0(param_2);
  FUN_006a9850(uVar3,uVar1);
  return;
}


