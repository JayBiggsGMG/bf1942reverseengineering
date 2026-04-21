/*
 * Program: Battlefield 1942
 * Function: FUN_001af98c
 * Entry: 001af98c
 * Naming: address-based
 */


undefined8 FUN_001af98c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x1c) == 4) {
    local_20 = **(undefined8 **)(param_1 + 0x20);
    local_18 = **(undefined8 **)(param_1 + 0x24);
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    local_10 = *puVar1;
    uVar2 = **(undefined4 **)(param_1 + 0x28);
    local_c = puVar1[1];
    local_8 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::world::objectManager + 0xc))
              (dice::ref2::world::objectManager,&local_20,&local_18,uVar2,&local_10);
  }
  return 0;
}


