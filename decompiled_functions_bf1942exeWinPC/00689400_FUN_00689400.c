// Function: FUN_00689400
// Address: 00689400


void __thiscall FUN_00689400(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_38;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_38 = param_2;
  if (param_2 < iVar1 + 1 + param_2) {
    iVar2 = param_2 * 0xc;
    do {
      FUN_00689200(local_10,param_2,local_38,iVar1 + 1);
      iVar1 = 3;
      do {
        FUN_0066d6f0(local_20,*(undefined4 *)(*(int *)(param_3 + 4) + iVar2));
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        FUN_00544460(local_20);
        if (local_1c != 0) {
          FUN_0045bb60(local_1c);
        }
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        FUN_0066d780(local_30);
        if (local_2c != 0) {
          FUN_0045bb60(local_2c);
        }
        iVar2 = iVar2 + 4;
        iVar1 = iVar1 + -1;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
      } while (iVar1 != 0);
      if (local_c != 0) {
        FUN_0045bb60(local_c);
      }
      iVar1 = *(int *)(param_1 + 4);
      local_38 = local_38 + 1;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
    } while (local_38 < iVar1 + 1 + param_2);
  }
  return;
}


