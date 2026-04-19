// Function: FUN_005459b0
// Address: 005459b0


void __fastcall FUN_005459b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_005367d0();
  uVar1 = (**(code **)(*DAT_0097d764 + 0x78))(param_1);
  *(undefined4 *)(param_1 + 0x19c) = uVar1;
  FUN_00545470();
  iVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if ((iVar2 != 0) && (*(int *)(param_1 + 400) != 0)) {
    *(undefined4 *)(param_1 + 0x198) = 4;
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(*(int *)(param_1 + 0x180) + 0x2f8);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(*(int *)(param_1 + 0x180) + 0x2fc);
    FUN_00545210();
    return;
  }
  return;
}


