// Function: FUN_0073ccf0
// Address: 0073ccf0


int __thiscall FUN_0073ccf0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = param_1;
  if ((param_2 & 2) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    FUN_0078ffe0(&local_4,uVar2,puVar1);
    FUN_0045bb60(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    if ((param_2 & 1) != 0) {
      FUN_0045bb60(param_1);
    }
    return param_1;
  }
  iVar3 = *(int *)(param_1 + -4);
  iVar4 = param_1 + iVar3 * 0xc;
  if (-1 < iVar3 + -1) {
    do {
      puVar1 = *(undefined4 **)(iVar4 + -8);
      if (puVar1 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *puVar1;
      }
      FUN_0078ffe0(&local_4,uVar2,puVar1);
      FUN_0045bb60(*(undefined4 *)(iVar4 + -8));
      iVar3 = iVar3 + -1;
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined4 *)(iVar4 + -4) = 0;
      iVar4 = iVar4 + -0xc;
    } while (iVar3 != 0);
  }
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1 + -4);
  }
  return param_1 + -4;
}


