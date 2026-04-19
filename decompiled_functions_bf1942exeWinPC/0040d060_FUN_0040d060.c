// Function: FUN_0040d060
// Address: 0040d060


undefined1 FUN_0040d060(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = 0;
  iVar3 = (**(code **)(*DAT_0097d768 + 0x60))();
  puVar1 = *(undefined4 **)(iVar3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  if (puVar4 != puVar1) {
    do {
      (**(code **)(*(int *)puVar4[2] + 0x14))();
      uVar2 = FUN_0040d000();
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(iVar3 + 4));
  }
  return uVar2;
}


