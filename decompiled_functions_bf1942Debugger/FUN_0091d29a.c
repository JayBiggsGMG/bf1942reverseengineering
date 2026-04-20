/*
 * Program: BF1942_r.exe
 * Function: FUN_0091d29a
 * Entry: 0091d29a
 * Naming: address-based
 */


void FUN_0091d29a(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_14 [16];
  
  FUN_0091caec(param_3);
  uVar1 = FUN_0091b742();
  if (param_2 != 0) {
    iVar2 = FUN_0091b5a7();
    if (0xfffffffU - iVar2 < param_2) {
      FUN_0091b618();
    }
    else {
      iVar2 = FUN_0091b5a7();
      if (uVar1 < iVar2 + param_2) {
        if (0xfffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0091b5a7();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0091b5a7();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x10);
        uVar3 = FUN_0091d1b8(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_0091d203(uVar3,param_2,local_14);
        FUN_0091d1b8(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_0091b5a7();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0091d146(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x10 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 4) < param_2) {
          FUN_0091d1b8(param_1,iVar2,param_2 * 0x10 + param_1);
          FUN_0091d203(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_14
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x10;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x10;
          uVar3 = FUN_0091d1b8(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0091d0c1(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x10 + param_1;
        }
        FUN_0091d0a1(param_1,iVar2);
      }
    }
  }
  FUN_0091caa2();
  return;
}


