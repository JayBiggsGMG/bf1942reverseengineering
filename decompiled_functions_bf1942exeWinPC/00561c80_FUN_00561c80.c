// Function: FUN_00561c80
// Address: 00561c80


undefined4 * __fastcall FUN_00561c80(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_9;
  undefined1 *local_8;
  int local_4;
  
  *param_1 = &PTR_LAB_008fb3e8;
  param_1[1] = 1;
  FUN_007bc620(&local_9,&local_9);
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_00735490(&local_9,&local_9);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  local_4 = 2;
  do {
    puVar3 = (undefined1 *)FUN_0045baf0(0xc);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      *puVar3 = local_9;
      puVar4 = (undefined4 *)FUN_0045baf0(0x14);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
      }
      if (puVar4 + 1 != (undefined4 *)0x0) {
        puVar4[1] = 0;
      }
      if (puVar4 + 2 != (undefined4 *)0x0) {
        puVar4[2] = 0;
      }
      *(undefined1 *)(puVar4 + 4) = 1;
      *(undefined1 *)((int)puVar4 + 0x11) = 0;
      *(undefined4 **)(puVar3 + 4) = puVar4;
      *(undefined1 *)((int)puVar4 + 0x11) = 1;
      *(int *)(*(int *)(puVar3 + 4) + 4) = *(int *)(puVar3 + 4);
      *(undefined4 *)*(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + 4);
      *(int *)(*(int *)(puVar3 + 4) + 8) = *(int *)(puVar3 + 4);
      *(undefined4 *)(puVar3 + 8) = 0;
    }
    iVar1 = param_1[10];
    local_8 = puVar3;
    if ((iVar1 == 0) || ((uint)(param_1[0xc] - iVar1 >> 2) <= (uint)(param_1[0xb] - iVar1 >> 2))) {
      FUN_0056dcd0(param_1[0xb],1,&local_8);
    }
    else {
      piVar2 = (int *)param_1[0xb];
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar3;
      }
      param_1[0xb] = piVar2 + 1;
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return param_1;
}


