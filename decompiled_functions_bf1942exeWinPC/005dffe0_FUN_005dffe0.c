// Function: FUN_005dffe0
// Address: 005dffe0


void __fastcall FUN_005dffe0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
  iVar4 = (**(code **)(*piVar3 + 0x3c))();
  uVar1 = *(undefined4 *)(iVar4 + 0x28);
  uVar2 = *(undefined4 *)(iVar4 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar4 + 0x24);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  return;
}


