/*
 * Program: BF1942_r.exe
 * Function: FUN_00751a81
 * Entry: 00751a81
 * Naming: address-based
 */


void FUN_00751a81(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = **(int **)(in_ECX + 0x174);
  fVar2 = (float10)(**(code **)(*DAT_00c54454 + 0x24))
                             (*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x170));
  (**(code **)(iVar1 + 0x14))(param_1,(float)fVar2);
  return;
}


