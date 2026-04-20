/*
 * Program: BF1942_r.exe
 * Function: FUN_006eec83
 * Entry: 006eec83
 * Naming: address-based
 */


void FUN_006eec83(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_1c;
  
  FUN_006ee648();
  uVar1 = FUN_006ee443();
  if (param_2 != 0) {
    iVar2 = FUN_006ee41e();
    if (0xaaaaaaaU - iVar2 < param_2) {
      FUN_006ee45f();
    }
    else {
      iVar2 = FUN_006ee41e();
      if (uVar1 < iVar2 + param_2) {
        if (0xaaaaaaa - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_006ee41e();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_006ee41e();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_006eec26(*(undefined4 *)(in_ECX + 4));
        FUN_006eec46(uVar3);
        FUN_006eec26(param_1);
        iVar4 = FUN_006ee41e();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_006eebb3();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x18 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0x18;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x18) < param_2) {
          FUN_006eec26(param_1);
          FUN_006eec46(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x18;
        }
        else {
          uVar3 = FUN_006eec26(*(int *)(in_ECX + 8) + param_2 * -0x18);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_006ee819(param_1);
        }
        FUN_006ee7f4();
      }
    }
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  return;
}


