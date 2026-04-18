// Function: FUN_00697810
// Address: 00697810


void __thiscall FUN_00697810(int param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 *puVar4;
  
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x20) = param_3;
  puVar1 = (undefined2 *)FUN_0045baf0(param_3 * 8);
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar4 = puVar1;
    if (-1 < param_3 + -1) {
      do {
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = 0;
        param_3 = param_3 + -1;
        puVar4 = puVar4 + 4;
      } while (param_3 != 0);
    }
  }
  *(undefined2 **)(param_1 + 0x18) = puVar1;
  uVar2 = FUN_0045baf0(*(int *)(param_1 + 0x20) << 2);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  return;
}


