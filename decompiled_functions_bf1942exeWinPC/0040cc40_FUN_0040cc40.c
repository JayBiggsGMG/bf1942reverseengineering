// Function: FUN_0040cc40
// Address: 0040cc40


undefined4 FUN_0040cc40(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar1 = *(undefined4 **)(iVar2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 != puVar1) {
    do {
      (**(code **)(*(int *)puVar3[2] + 0x3c))(0,0xffffffff);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(iVar2 + 4));
  }
  return 1;
}


