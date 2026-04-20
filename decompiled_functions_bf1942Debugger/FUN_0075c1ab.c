/*
 * Program: BF1942_r.exe
 * Function: FUN_0075c1ab
 * Entry: 0075c1ab
 * Naming: address-based
 */


void FUN_0075c1ab(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x48) != 0) {
    FUN_0075bdb7();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x10),0);
    (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(in_ECX + 0x14),0);
    FUN_00695cfb();
    thunk_FUN_0049de86();
    thunk_FUN_0049eae5(2,1);
    FUN_00697d53();
    thunk_FUN_0049eae5(2,1);
    FUN_00697d53();
    (**(code **)(*DAT_00c549c4 + 0x88))(4,0,*(int *)(in_ECX + 0x48) << 3);
    FUN_00695daa();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0xc),0);
    (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(in_ECX + 0x14),0);
    FUN_00695cfb();
    thunk_FUN_0049de86();
    thunk_FUN_0049d9a2();
    thunk_FUN_0049daf4();
    FUN_00697d53();
    thunk_FUN_0049eae5(2,1);
    FUN_0063eb4e();
    FUN_00697d53();
    thunk_FUN_0049f2c2(3,3);
    thunk_FUN_0049eae5(1,2);
    FUN_0063ea41(0xa0a0a0a0);
    thunk_FUN_0049eed2(3,2);
    FUN_0063eb4e();
    (**(code **)(*DAT_00c549c4 + 0x88))(4,0,*(int *)(in_ECX + 0x48) << 3);
    FUN_00695daa();
  }
  return;
}


