/*
 * Program: Battlefield 1942
 * Function: FUN_0026f8dc
 * Entry: 0026f8dc
 * Naming: address-based
 */


void FUN_0026f8dc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = _current_time();
  while ((iVar1 = *(int *)(param_1 + 8), iVar1 != 0 && (*(int *)(iVar1 + 0x1c) + 0x9c4U < uVar2))) {
    *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) | 0x10;
    *(byte *)(*(int *)(param_1 + 8) + 0x15) = *(byte *)(*(int *)(param_1 + 8) + 0x15) & 0xf3;
    (**(code **)(param_1 + 0x40))
              (param_1,1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x44));
    FUN_0026f164(param_1 + 8);
  }
  return;
}


