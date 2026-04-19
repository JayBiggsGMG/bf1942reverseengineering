// Function: FUN_00496740
// Address: 00496740


uint __thiscall
FUN_00496740(int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  
  FUN_00582df0();
  cVar2 = FUN_00496550(param_2,param_3,param_4,param_5);
  if (cVar2 == '\0') {
    uVar3 = FUN_00582e30();
    return uVar3 & 0xffffff00;
  }
  FUN_00582560();
  puVar4 = (undefined4 *)FUN_004962c0();
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
  }
  *puVar4 = unaff_ESI;
  *(undefined2 *)(puVar4 + 1) = *param_4;
  *(undefined2 *)((int)puVar4 + 6) = param_4[4];
  FUN_00486950(param_4 + 6);
  piVar1 = *(int **)(param_1 + 0x50);
  if (*piVar1 == 0) {
    *piVar1 = (int)puVar4;
  }
  else {
    *(undefined4 **)(piVar1[1] + 0x3c) = puVar4;
  }
  piVar1[1] = (int)puVar4;
  *(undefined4 *)(param_4 + 6) = 0;
  *(undefined4 *)(param_4 + 8) = 0;
  *(undefined4 *)(param_4 + 10) = 0;
  *(undefined4 *)(param_4 + 0xc) = 0;
  *(undefined4 *)(param_4 + 0xe) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x12) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  *(undefined4 *)(param_4 + 0x16) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x1a) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  iVar5 = *(int *)(param_1 + 0x2c) + 1;
  *(int *)(param_1 + 0x2c) = iVar5;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


