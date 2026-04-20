/*
 * Program: BF1942_r.exe
 * Function: FUN_007210bb
 * Entry: 007210bb
 * Naming: address-based
 */


void FUN_007210bb(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00720112();
  if (iVar1 != 0) {
    FUN_00695cfb();
    if (*(int *)(in_ECX + 0x88) == 0) {
      FUN_006970cc();
      FUN_006971e2();
      FUN_0069741c(0x3f800000);
      FUN_00697540(0x42800000);
      FUN_005ef906();
      FUN_0069613e();
    }
    else {
      thunk_FUN_0049f8bd();
      thunk_FUN_0049eae5(2,0);
      thunk_FUN_0049eed2(2,0);
      FUN_005ef906();
    }
    (**(code **)(*(int *)**(undefined4 **)(in_ECX + 8) + 8))();
    FUN_00695daa();
    return;
  }
  return;
}


