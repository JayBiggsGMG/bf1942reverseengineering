// Function: FUN_00539a40
// Address: 00539a40


void __fastcall FUN_00539a40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x2d0) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x188);
  }
  else {
    uVar4 = FUN_00539920();
    param_1 = (int)((ulonglong)uVar4 >> 0x20);
    puVar2 = (undefined4 *)uVar4;
  }
  *puVar2 = *(undefined4 *)(iVar1 + 0x548);
  *(undefined1 *)(param_1 + 0x2ce) = 0;
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x110) + 0xc))(0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(6);
    }
  }
  return;
}


