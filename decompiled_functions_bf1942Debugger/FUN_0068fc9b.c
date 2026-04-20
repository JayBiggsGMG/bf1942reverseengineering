/*
 * Program: BF1942_r.exe
 * Function: FUN_0068fc9b
 * Entry: 0068fc9b
 * Naming: address-based
 */


void FUN_0068fc9b(void)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_0068d0e1();
  FUN_0068f695(uVar1);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return;
}


