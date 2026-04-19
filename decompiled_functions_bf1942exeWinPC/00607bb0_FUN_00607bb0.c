// Function: FUN_00607bb0
// Address: 00607bb0


void __thiscall FUN_00607bb0(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = 1;
  FUN_0061ac00();
  uVar1 = FUN_0045baf0(*(int *)(param_1 + 0x40) << 2);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  FUN_0061ac00();
  iVar4 = *(int *)(param_1 + 0x34);
  iVar2 = FUN_0045baf0(iVar4 * 0x28);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < iVar4 + -1) {
    puVar3 = (undefined4 *)(iVar2 + 0x1c);
    do {
      puVar3[-7] = 0;
      puVar3[-6] = 0;
      puVar3[-5] = 0;
      puVar3[-4] = 0;
      puVar3[-3] = 0;
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(int *)(param_1 + 0x38) = iVar2;
  FUN_0061ac00();
  iVar4 = *(int *)(param_1 + 0x2c);
  iVar2 = FUN_0045baf0(iVar4 << 5);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < iVar4 + -1) {
    puVar3 = (undefined4 *)(iVar2 + 8);
    do {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(int *)(param_1 + 0x30) = iVar2;
  FUN_0061acd0(*(int *)(param_1 + 0x2c) << 5);
  local_8 = *(undefined4 *)(param_1 + 0x30);
  local_c = *(undefined4 *)(param_1 + 0x38);
  local_4 = *(undefined4 *)(param_1 + 0x3c);
  FUN_00607770(param_2,&local_4,&local_8,&local_c);
  return;
}


