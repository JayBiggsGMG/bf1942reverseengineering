// Function: FUN_004b9030
// Address: 004b9030


undefined4 __thiscall FUN_004b9030(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  (**(code **)(*DAT_0097d764 + 0x6c))();
  (**(code **)(*DAT_0097d75c + 0x18))();
  piVar2 = (int *)param_1[0xc];
  piVar1 = (int *)*piVar2;
  while (piVar1 != piVar2) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x24))(piVar1[3]);
    if (((*(char *)((int)param_1 + 0x269) == '\0') && (*(char *)((int)param_1 + 0x1cd) != '\0')) &&
       ((char)param_1[0x9a] == '\0')) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(DAT_008dcbe8);
      }
      FUN_004b7870(param_2);
    }
    FUN_00742f70();
    piVar2 = (int *)param_1[0xc];
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


