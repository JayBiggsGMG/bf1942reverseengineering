// Function: FUN_007cf0b0
// Address: 007cf0b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007cf0b0(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(param_1 + 0x300);
  if (iVar1 == 0) {
    piVar3 = (int *)(param_1 + 0x2ec);
    if (*(int *)(param_1 + 0x2ec) != -1) goto LAB_007cf21c;
    uVar2 = 0;
    iVar1 = param_1 + 0x38;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      if (*(int *)(param_1 + 0x2f0) != -1) {
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x2f0);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2ec);
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        FUN_007c40d0(*(undefined4 *)(param_1 + 0x50),param_1 + 0x38,param_1 + 0x44,
                     *(undefined4 *)(param_1 + 0x304),&local_14,&local_20);
        *(int *)(param_1 + 0x94) = param_1 + 0x2a0;
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x2f4);
        *(char **)(param_1 + 0x68) = "TaskAStarStrategicSearch";
        *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x2f8);
        *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x2fc);
        *(undefined1 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 2;
        FUN_007ce970(param_1 + 0x58,0,0,0);
        return;
      }
      **(undefined4 **)(param_1 + 0x2f4) = 0xffffffff;
      return;
    }
    if (*(int *)(param_1 + 0x2ec) == -1) {
      **(undefined4 **)(param_1 + 0x2f4) = 0xffffffff;
      return;
    }
    piVar3 = (int *)(param_1 + 0x2f0);
    if (*(int *)(param_1 + 0x2f0) != -1) goto LAB_007cf21c;
    if (_DAT_008eafa4 < *(float *)(param_1 + 0x304)) {
      *piVar3 = 0;
    }
    if (*piVar3 != -1) goto LAB_007cf21c;
    uVar2 = *(undefined4 *)(param_1 + 0x304);
    iVar1 = param_1 + 0x44;
  }
  FUN_007ceae0(*(undefined4 *)(param_1 + 0x50),iVar1,uVar2,piVar3);
  FUN_007ce970(extraout_ECX,0,0,0);
LAB_007cf21c:
  *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + 1;
  FUN_007ce990(0,0);
  return;
}


