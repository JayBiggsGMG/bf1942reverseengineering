/*
 * Program: BF1942_r.exe
 * Function: FUN_0068dc5b
 * Entry: 0068dc5b
 * Naming: address-based
 */


void FUN_0068dc5b(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_cc [50];
  
  puVar5 = local_cc;
  for (iVar4 = 0x32; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_0068baf0();
  if (param_2 != 0) {
    iVar4 = FUN_0068ba42();
    if (0x147ae14U - iVar4 < param_2) {
      FUN_0068bc51();
    }
    else {
      iVar4 = FUN_0068ba42();
      if (uVar1 < iVar4 + param_2) {
        if (0x147ae14 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_0068ba42();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_0068ba42();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_0068d58f(*(undefined4 *)(in_ECX + 4));
        FUN_0068d9c6(uVar2);
        FUN_0068d58f(param_1);
        iVar3 = FUN_0068ba42();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 200 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 200 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 200) < param_2) {
          FUN_0068d58f(param_1);
          FUN_0068d9c6(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 200;
        }
        else {
          uVar2 = FUN_0068d58f(*(int *)(in_ECX + 8) + param_2 * -200);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_0068cf1b(param_1);
        }
        FUN_0068c5a2();
      }
    }
  }
  return;
}


