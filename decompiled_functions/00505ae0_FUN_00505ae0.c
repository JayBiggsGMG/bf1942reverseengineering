// Function: FUN_00505ae0
// Address: 00505ae0


void __thiscall FUN_00505ae0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  piVar1 = param_2;
  if (*(int *)(param_1 + 0x16c) == 0) {
    FUN_0040fd50(0,0);
    return;
  }
  iVar2 = (**(code **)(*param_2 + 0x78))();
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*piVar1 + 0x78))();
    FUN_00505ae0(uVar3);
  }
  if (piVar1[0x15] != 0) {
    FUN_00505ae0(piVar1[0x15]);
  }
  for (puVar4 = *(undefined4 **)(param_1 + 0x174); puVar4 != *(undefined4 **)(param_1 + 0x178);
      puVar4 = puVar4 + 1) {
    if ((int *)*puVar4 == piVar1) {
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0x174);
  if ((iVar2 != 0) &&
     ((uint)(*(int *)(param_1 + 0x178) - iVar2 >> 2) <
      (uint)(*(int *)(param_1 + 0x17c) - iVar2 >> 2))) {
    puVar4 = *(undefined4 **)(param_1 + 0x178);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar1;
    }
    *(undefined4 **)(param_1 + 0x178) = puVar4 + 1;
    return;
  }
  FUN_0040fdd0(*(undefined4 *)(param_1 + 0x178),1,&param_2);
  return;
}


