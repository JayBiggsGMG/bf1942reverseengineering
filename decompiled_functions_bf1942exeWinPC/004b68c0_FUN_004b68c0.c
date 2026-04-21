// Function: FUN_004b68c0
// Address: 004b68c0


void FUN_004b68c0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar1 = *(undefined4 **)(iVar3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  if (puVar4 != puVar1) {
    do {
      piVar2 = (int *)puVar4[2];
      if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x187) != '\0')) {
        *(undefined1 *)((int)piVar2 + 0x187) = 0;
        (**(code **)(*piVar2 + 0x38))();
        FUN_004b7870(param_1);
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(iVar3 + 4));
  }
  return;
}


