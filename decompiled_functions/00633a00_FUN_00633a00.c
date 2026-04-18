// Function: FUN_00633a00
// Address: 00633a00


undefined4 __thiscall FUN_00633a00(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != *(int *)(param_1 + 0x24)) {
    do {
      cVar1 = FUN_00580f50();
      if (cVar1 != '\0') {
        return 1;
      }
      iVar3 = iVar3 + 0x1c;
    } while (iVar3 != *(int *)(param_1 + 0x24));
  }
  piVar2 = (int *)(**(code **)(*DAT_009a2380 + 0x3c))();
  piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008fefd8);
  if ((piVar2 != (int *)0x0) &&
     (cVar1 = (**(code **)(*piVar2 + 0xc))(param_1 + 4,param_2,0,0x10), cVar1 != '\0')) {
    FUN_0040f5d0(param_2);
    return 1;
  }
  return 0;
}


