// Function: FUN_00466cd0
// Address: 00466cd0


void __thiscall FUN_00466cd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(char *)(param_1 + 0xda) != '\0') &&
     (puVar2 = *(undefined4 **)(DAT_00971eac + 0x228),
     puVar2 != *(undefined4 **)(DAT_00971eac + 0x22c))) {
    do {
      iVar1 = (**(code **)(*DAT_0095f8d4 + 0x24))(*puVar2);
      if (iVar1 == 0) {
        return;
      }
      FUN_004662c0(iVar1,param_2,param_3);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(DAT_00971eac + 0x22c));
  }
  return;
}


