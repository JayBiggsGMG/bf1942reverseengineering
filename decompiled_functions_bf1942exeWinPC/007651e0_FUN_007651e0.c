// Function: FUN_007651e0
// Address: 007651e0


int __thiscall FUN_007651e0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  if ((param_2 & 2) != 0) {
    iVar5 = *(int *)(param_1 + -4);
    if (-1 < iVar5 + -1) {
      puVar3 = (undefined4 *)(iVar5 * 0x54 + param_1 + 0xc);
      do {
        puVar1 = (undefined4 *)puVar3[-0x15];
        puVar4 = puVar3 + -0x15;
        if (puVar1 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *puVar1;
        }
        FUN_0078ffe0(&local_4,uVar2,puVar1);
        FUN_0045bb60(*puVar4);
        iVar5 = iVar5 + -1;
        *puVar4 = 0;
        puVar3[-0x14] = 0;
        puVar3 = puVar4;
      } while (iVar5 != 0);
    }
    if ((param_2 & 1) != 0) {
      FUN_0045bb60(param_1 + -4);
    }
    return param_1 + -4;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  FUN_0078ffe0(&local_4,uVar2,puVar3);
  FUN_0045bb60(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


