// Function: FUN_0074d8a0
// Address: 0074d8a0


void __thiscall FUN_0074d8a0(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 local_4;
  
  iVar2 = param_2;
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x68) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68)) / 0xc;
    }
    if (uVar5 <= *(byte *)(param_2 + 5)) {
      puVar3 = (undefined4 *)FUN_0045baf0(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar3;
      }
      if (puVar3 + 1 != (undefined4 *)0x0) {
        puVar3[1] = puVar3;
      }
      local_4 = 0;
      if (puVar3 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar3;
      }
      puVar6 = &param_2;
      local_8 = puVar3;
      FUN_0078ffe0(puVar6,uVar4,puVar3);
      bVar1 = *(byte *)(iVar2 + 5);
      FUN_00747050(local_c);
      FUN_0074d7b0(bVar1 + 1,puVar6,uVar4,puVar3);
      FUN_0073cc60();
    }
    if (*(int *)(*(int *)(param_1 + 0x74) + (uint)*(byte *)(iVar2 + 4) * 4) == 0) {
      param_2 = (uint)*(byte *)(iVar2 + 4);
      FUN_007462e0(&param_2);
    }
  }
  *(int *)(*(int *)(param_1 + 0x74) + param_3 * 4) = iVar2;
  *(int *)(*(int *)(param_1 + 0xb0) + param_3 * 4) = iVar2;
  return;
}


