// Function: FUN_00796f00
// Address: 00796f00


undefined4 __thiscall FUN_00796f00(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  cVar3 = (**(code **)(*param_2 + 0x58))();
  if (cVar3 != '\0') {
    iVar4 = (**(code **)(*param_2 + 0x44))();
    iVar4 = *(int *)(*(int *)(param_1 + 0x68) + iVar4 * 4);
    if (iVar4 != -1) {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x34) + iVar4 * 4);
      cVar3 = (**(code **)(*(int *)*puVar2 + 0xb8))();
      if (cVar3 == '\0') {
        uVar5 = (**(code **)(*(int *)*puVar2 + 0x194))();
        if ((((uVar5 & 0xffff) != 0) &&
            (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
            *(short *)((int)piVar1 + 6) == (short)(uVar5 >> 0x10))) && (iVar4 = *piVar1, iVar4 != 0)
           ) {
          uVar6 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x10))();
          return uVar6;
        }
      }
    }
  }
  return 0;
}


