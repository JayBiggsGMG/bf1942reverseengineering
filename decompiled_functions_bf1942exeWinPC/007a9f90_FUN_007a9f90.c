// Function: FUN_007a9f90
// Address: 007a9f90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_007a9f90(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,float param_11)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  FUN_007b6740();
  bVar2 = param_11 < _DAT_008c41ac;
  *param_1 = &PTR_LAB_0093a8b4;
  param_1[6] = &PTR_LAB_0093a878;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  param_1[0x27] = 1;
  param_1[0x28] = param_2;
  if (bVar2) {
    param_11 = -param_11;
  }
  param_1[0x29] = param_11;
  uVar5 = (**(code **)(*param_2 + 0xcc))();
  if (((uVar5 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) != (short)(uVar5 >> 0x10))) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)*puVar1;
  }
  param_1[4] = param_9;
  param_1[0xf] = *param_3;
  param_1[0x10] = param_3[1];
  param_1[0x11] = param_3[2];
  param_1[0x13] = param_5;
  param_1[0x12] = param_4;
  param_1[0x14] = param_6;
  *(undefined4 **)(param_6 + 4) = param_1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  if (piVar7 == (int *)0xffffffdc) {
    iVar6 = 0;
  }
  else {
    iVar6 = piVar7[0xb];
  }
  (**(code **)(**(int **)(*(int *)(iVar6 + 4) + 0x20) + 0x94))(2);
  (**(code **)(*piVar7 + 0x18))();
  FUN_0074f6a0();
  param_1[2] = param_6;
  param_1[3] = param_7;
  cVar3 = (**(code **)(*param_2 + 0xe8))(param_1 + 0xf,(char)param_9 == '\0',param_10);
  *(char *)(param_1 + 0x15) = cVar3;
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_2 + 0xf0))((int)param_1 + 0x99,&stack0xffffffe4);
    *(undefined1 *)(param_1 + 0x15) = uVar4;
    FUN_0074f6e0();
  }
  return param_1;
}


