// Function: FUN_007cd660
// Address: 007cd660


void __fastcall FUN_007cd660(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(2);
  puVar3 = (undefined4 *)FUN_007a3000();
  *(undefined4 *)(param_1 + 8) = *puVar3;
  *(undefined4 *)(param_1 + 0xc) = puVar3[1];
  *(undefined4 *)(param_1 + 0x10) = puVar3[2];
  puVar3 = (undefined4 *)FUN_007a2f60();
  *(undefined4 *)(param_1 + 0x14) = *puVar3;
  *(undefined4 *)(param_1 + 0x18) = puVar3[1];
  *(undefined4 *)(param_1 + 0x1c) = puVar3[2];
  *(undefined4 *)(param_1 + 0x30) = unaff_retaddr;
  piVar4 = (int *)FUN_007a2f00();
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  else {
    iVar1 = *piVar4;
    uVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    uVar5 = (**(code **)(iVar1 + 0x54))(uVar5);
    *(undefined4 *)(param_1 + 0x34) = uVar5;
  }
  uVar5 = FUN_00412380();
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  uVar2 = FUN_007a2fb0(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x2c) = uVar2;
  return;
}


