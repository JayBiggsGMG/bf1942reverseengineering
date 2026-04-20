/*
 * Program: BF1942_r.exe
 * Function: FUN_0094b6fd
 * Entry: 0094b6fd
 * Naming: address-based
 */


void FUN_0094b6fd(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = &LAB_0094b54c;
  puVar1[1] = &LAB_0094b679;
  FUN_0094b39f();
  return;
}


