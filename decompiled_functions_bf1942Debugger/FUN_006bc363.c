/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc363
 * Entry: 006bc363
 * Naming: address-based
 */


void FUN_006bc363(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = FUN_006bb37e();
  if (3 < uVar1) {
    FUN_006bbfc7(param_1);
    FUN_006bbc8f();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x44),0);
    FUN_00695cfb();
    FUN_005ef50d();
    thunk_FUN_0049d853();
    FUN_0063e7ca();
    FUN_0063e8d1();
    thunk_FUN_0049d9a2();
    thunk_FUN_0049daf4();
    FUN_00696352();
    FUN_00697d53();
    FUN_006979d0(2,2);
    thunk_FUN_0049f2c2(1,1);
    if (*(char *)(*(int *)(in_ECX + 8) + 0x2d0) == '\0') {
      FUN_005ef906();
      FUN_0069613e();
    }
    else {
      FUN_005ef906();
      FUN_0069613e();
      FUN_00696188(1);
      FUN_00697d53();
      FUN_0063ecd2();
      FUN_006979d0(1,1);
      thunk_FUN_0049f2c2(1,1);
      FUN_00697d53();
      FUN_006979d0(1,1);
      thunk_FUN_0049f2c2(3,3);
    }
    (**(code **)(*DAT_00c549c4 + 0x84))(8,0,0);
    FUN_00695daa();
  }
  return;
}


