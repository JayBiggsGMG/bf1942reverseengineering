/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048368b
 * Entry: 0040c28e
 * Naming: address-based
 */


void thunk_FUN_0048368b(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  if (in_ECX != param_1) {
    iVar2 = thunk_FUN_004284dc();
    if (iVar2 == 0) {
      thunk_FUN_0042d3e9();
    }
    else {
      uVar3 = thunk_FUN_004284dc();
      uVar4 = thunk_FUN_004284dc();
      if (uVar4 < uVar3) {
        uVar3 = thunk_FUN_004284dc();
        uVar4 = thunk_FUN_004285c6();
        if (uVar4 < uVar3) {
          thunk_FUN_0042bf91(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar5 = thunk_FUN_004284dc();
          cVar1 = thunk_FUN_0042a2c5(uVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar2 = *(int *)(param_1 + 4);
        }
        else {
          iVar2 = thunk_FUN_004284dc();
          iVar2 = iVar2 * 0x1c + *(int *)(param_1 + 4);
          thunk_FUN_00477c00(*(int *)(param_1 + 4),iVar2,param_1);
          uVar5 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar2 = thunk_FUN_0047ec9e(iVar2,uVar6,uVar5);
      }
      else {
        thunk_FUN_00477c00(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        thunk_FUN_0042bf91(in_ECX,param_1);
        iVar2 = thunk_FUN_004284dc();
        iVar2 = iVar2 * 0x1c + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar2;
    }
  }
  return;
}


