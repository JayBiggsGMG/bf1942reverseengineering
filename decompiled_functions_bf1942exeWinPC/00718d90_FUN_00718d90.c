// Function: FUN_00718d90
// Address: 00718d90


void __fastcall FUN_00718d90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_4 = param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  while (puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_004030c0(&local_4,puVar3);
    puVar3 = puVar2;
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


