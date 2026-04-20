/*
 * Program: BF1942_r.exe
 * Function: FUN_0068eab5
 * Entry: 0068eab5
 * Naming: address-based
 */


void FUN_0068eab5(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_44 [60];
  int *local_8;
  
  FUN_0068c410(param_3);
  uVar1 = FUN_0068bb47();
  if (param_2 != 0) {
    iVar2 = FUN_0068ba69();
    if (0x3ffffffU - iVar2 < param_2) {
      FUN_0068bd03();
    }
    else {
      iVar2 = FUN_0068ba69();
      if (uVar1 < iVar2 + param_2) {
        if (0x3ffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0068ba69();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0068ba69();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c(uVar1 * 0x40);
        uVar3 = FUN_0068e829(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
        uVar3 = FUN_0068ea2a(uVar3,param_2,local_44);
        FUN_0068e829(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
        iVar4 = FUN_0068ba69();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0068e17b(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x40 + iVar2;
        *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x40 + iVar2;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8);
        if ((uint)(iVar2 - param_1 >> 6) < param_2) {
          FUN_0068e829(param_1,iVar2,param_2 * 0x40 + param_1);
          FUN_0068ea2a(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 6),local_44
                      );
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x40;
          iVar2 = *(int *)(in_ECX + 8) + param_2 * -0x40;
        }
        else {
          iVar4 = iVar2 + param_2 * -0x40;
          uVar3 = FUN_0068e829(iVar4,iVar2,iVar2);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_0068cf69(param_1,iVar4,iVar2);
          iVar2 = param_2 * 0x40 + param_1;
        }
        FUN_0068c5c9(param_1,iVar2);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return;
}


