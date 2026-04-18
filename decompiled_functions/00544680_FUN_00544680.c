// Function: FUN_00544680
// Address: 00544680


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00544680(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_00544460(*(int *)(param_1 + 0x11c) + 0x200);
  for (uVar4 = 0;
      (*(int *)(param_1 + 0x128) != 0 &&
      (uVar4 < (uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2))); uVar4 = uVar4 + 1
      ) {
    *(undefined4 *)(*(int *)(param_1 + 0x148) + uVar4 * 4) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x11c);
  uVar1 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x154) = uVar1;
  FUN_00544460(iVar2 + 0x274);
  if (*(float *)(*(int *)(param_1 + 0x11c) + 0x250) == _DAT_008c41ac) {
    *(undefined1 *)(param_1 + 0x17e) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x17e) = 1;
  }
  if ((*(int *)(param_1 + 0x15c) == 0) ||
     (*(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2 == 0)) {
    *(undefined1 *)(param_1 + 0x17c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x17c) = 1;
  }
  iVar2 = rand();
  iVar3 = FUN_00804af0();
  *(float *)(param_1 + 0x180) = (float)(iVar2 % iVar3) / DAT_00957640;
  return iVar2 / iVar3;
}


