// Function: FUN_00802120
// Address: 00802120


void __thiscall FUN_00802120(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4) != 0) {
    FUN_00803630(*(undefined1 *)(param_3 + 0x1e));
    FUN_00803820(*(undefined4 *)(param_3 + 0x24));
    FUN_008035d0(param_3 + 0x50);
    FUN_00803860(*(undefined4 *)(param_3 + 0x28));
    FUN_00803640(*(undefined4 *)(param_3 + 0x6c));
    FUN_00803650(*(undefined4 *)(param_3 + 0x2c));
    FUN_00803680(param_3 + 0x3c);
    if (*(char *)(param_3 + 0x1e) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined1 *)(param_3 + 0x48);
    }
    FUN_00803660(uVar3);
    FUN_00803670(*(undefined4 *)(param_3 + 0x4c));
    FUN_006e9550(*(undefined4 *)(param_3 + 0x34),*(undefined4 *)(param_3 + 0x38));
    FUN_00803850(*(undefined4 *)(param_3 + 0x20));
    iVar1 = FUN_00409460();
    if (iVar1 != 0) {
      iVar1 = 0;
      do {
        uVar2 = FUN_00801830(iVar1,*(undefined4 *)(*(int *)(param_1 + 0xe4) + param_2 * 4));
        FUN_008036e0(iVar1,uVar2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xc);
    }
  }
  return;
}


