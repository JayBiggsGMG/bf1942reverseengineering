// Function: FUN_007ff330
// Address: 007ff330


undefined4 __fastcall FUN_007ff330(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != *(undefined4 **)(param_1 + 0xc)) {
    do {
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x14))();
      if (cVar1 != '\0') {
        return 1;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(param_1 + 0xc));
  }
  return 0;
}


