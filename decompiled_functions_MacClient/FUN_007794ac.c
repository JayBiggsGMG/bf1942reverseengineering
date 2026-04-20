/*
 * Program: Battlefield 1942
 * Function: FUN_007794ac
 * Entry: 007794ac
 * Naming: address-based
 */


undefined8 FUN_007794ac(int param_1)

{
  int *piVar1;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  if (*(int *)(param_1 + 0x1c) == 3) {
    local_20 = **(undefined8 **)(param_1 + 0x20);
    local_18 = **(undefined8 **)(param_1 + 0x24);
    local_10[0] = **(undefined8 **)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)dice::bf::ai::IBotManagerModifier::getInstance();
    (**(code **)(*piVar1 + 0x14))(piVar1,&local_20,&local_18,local_10);
  }
  return 0;
}


