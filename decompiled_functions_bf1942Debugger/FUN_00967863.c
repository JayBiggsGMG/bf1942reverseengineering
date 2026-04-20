/*
 * Program: BF1942_r.exe
 * Function: FUN_00967863
 * Entry: 00967863
 * Naming: address-based
 */


undefined4 * FUN_00967863(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 in_EDX;
  
  puVar1 = (undefined4 *)(**(code **)(in_ECX + 0x20))(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(in_ECX + 0x20))(0x5a0);
    puVar1[9] = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(in_ECX + 0x20))(param_1);
      puVar1[10] = iVar2;
      if (iVar2 == 0) {
        (**(code **)(in_ECX + 0x24))();
        (**(code **)(in_ECX + 0x24))();
        return (undefined4 *)0x0;
      }
      *puVar1 = 0;
      puVar1[0xb] = iVar2 + param_1;
      puVar1[0xe] = in_EDX;
      FUN_009677fe(0);
      return puVar1;
    }
    (**(code **)(in_ECX + 0x24))();
  }
  return (undefined4 *)0x0;
}


