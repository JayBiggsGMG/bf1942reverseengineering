// Function: FUN_0050d430
// Address: 0050d430


void __fastcall FUN_0050d430(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = param_1;
  if (*(int *)(param_1 + 0x164) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x164));
  }
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  FUN_00468e00(&local_4,**(undefined4 **)(param_1 + 0x154),*(undefined4 **)(param_1 + 0x154));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x148);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar1);
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x148));
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if (*(int *)(param_1 + 0x130) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x130));
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  FUN_00536f70();
  return;
}


