// Function: FUN_004b3e10
// Address: 004b3e10


undefined4 __thiscall
FUN_004b3e10(int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004a6290();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_008db94c;
    *(undefined4 *)((int)puVar1 + 0x13) = 0;
    *(undefined4 *)((int)puVar1 + 0x17) = 0;
    *(undefined4 *)((int)puVar1 + 0x1b) = 0;
    *(undefined4 *)((int)puVar1 + 0x1f) = 0;
    *(undefined4 *)((int)puVar1 + 0x23) = 0;
    *(undefined4 *)((int)puVar1 + 0x27) = 0;
  }
  *(undefined2 *)(puVar1 + 4) = param_3;
  *(undefined1 *)((int)puVar1 + 0x12) = param_4;
  *(undefined4 *)((int)puVar1 + 0x13) = *param_5;
  *(undefined4 *)((int)puVar1 + 0x17) = param_5[1];
  *(undefined4 *)((int)puVar1 + 0x1b) = param_5[2];
  *(undefined4 *)((int)puVar1 + 0x1f) = *param_6;
  *(undefined4 *)((int)puVar1 + 0x23) = param_6[1];
  *(undefined4 *)((int)puVar1 + 0x27) = param_6[2];
  puVar1[3] = param_2;
  puVar1[1] = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (puVar1[2] != 0) {
    puVar1[2] = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return 1;
  }
  *(undefined4 **)(*(int *)(param_1 + 0x18) + 8) = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 1;
}


