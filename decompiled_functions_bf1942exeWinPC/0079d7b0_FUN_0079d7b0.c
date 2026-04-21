// Function: FUN_0079d7b0
// Address: 0079d7b0


void __fastcall FUN_0079d7b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_4;
  
  iStack_4 = param_1;
  FUN_007be9f0();
  puVar1 = *(undefined4 **)(param_1 + 0x124);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&iStack_4,uVar2,puVar1);
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x124));
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined ***)(param_1 + 0xcc) = &PTR_LAB_0093967c;
  if (*(int *)(param_1 + 0xc0) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0xc0));
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0093967c;
  return;
}


