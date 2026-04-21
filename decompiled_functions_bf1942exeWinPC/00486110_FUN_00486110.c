// Function: FUN_00486110
// Address: 00486110


void __fastcall FUN_00486110(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0xac) == 0) {
    iVar4 = FUN_0045baf0(0x10);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0060b280(2000,0);
    }
    *(undefined4 *)(param_1 + 0xac) = uVar5;
  }
  if (*(char *)(param_1 + 0xc0) == '\0') {
    FUN_00486020();
  }
  iVar4 = 0;
  for (uVar6 = 0;
      (*(int *)(param_1 + 0xb4) != 0 &&
      (uVar6 < (uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0xc)));
      uVar6 = uVar6 + 1) {
    piVar1 = (int *)(*(int *)(param_1 + 0xb4) + iVar4);
    puVar2 = (undefined4 *)piVar1[1];
    puVar3 = (undefined4 *)*piVar1;
    FUN_0060b3c0(*puVar3,puVar3[1],puVar3[2],*puVar2,puVar2[1],puVar2[2],
                 *(undefined4 *)(*(int *)(param_1 + 0xb4) + 8 + iVar4));
    iVar4 = iVar4 + 0xc;
  }
  return;
}


