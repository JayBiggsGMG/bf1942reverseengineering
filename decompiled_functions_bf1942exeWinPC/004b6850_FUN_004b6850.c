// Function: FUN_004b6850
// Address: 004b6850


undefined4 FUN_004b6850(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar1 = *(undefined4 **)(iVar2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  if (puVar4 != puVar1) {
    do {
      piVar3 = (int *)puVar4[2];
      if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x187) != '\0')) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(DAT_008dcbe8);
        }
        FUN_004b77d0(param_1);
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(iVar2 + 4));
  }
  return 1;
}


