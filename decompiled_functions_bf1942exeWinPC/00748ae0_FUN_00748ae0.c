// Function: FUN_00748ae0
// Address: 00748ae0


void __fastcall FUN_00748ae0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_0078ffe0(&local_4,uVar2,puVar1);
    FUN_0045bb60(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


