// Function: FUN_00686200
// Address: 00686200


void __fastcall FUN_00686200(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_00685eb0();
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(param_1 + 0x10),0);
    (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(param_1 + 0x14),0);
    FUN_006038c0();
    FUN_00460040();
    FUN_00460400(2,1);
    FUN_00604670();
    FUN_00460400(2,1);
    FUN_00604670();
    (**(code **)(*DAT_009a99d4 + 0x88))(4,0,*(int *)(param_1 + 0x48) << 3);
    FUN_00603900();
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(param_1 + 0xc),0);
    (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(param_1 + 0x14),0);
    FUN_006038c0();
    FUN_00460040();
    FUN_0045fea0();
    FUN_0045ff10();
    FUN_00604670();
    FUN_00460400(2,1);
    FUN_005b8560();
    FUN_00604670();
    FUN_004605c0(3,3);
    FUN_00460400(1,2);
    FUN_005b84e0(0xa0a0a0a0);
    FUN_004604e0(3,2);
    FUN_005b8560();
    (**(code **)(*DAT_009a99d4 + 0x88))(4,0,*(int *)(param_1 + 0x48) << 3);
    FUN_00603900();
  }
  return;
}


