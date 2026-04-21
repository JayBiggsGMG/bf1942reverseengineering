// Function: FUN_00692850
// Address: 00692850


undefined4 * __thiscall FUN_00692850(undefined4 *param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  *param_1 = &PTR_FUN_0091c2c4;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(short *)(param_1 + 8) = param_2;
  iVar5 = (int)param_3;
  *(short *)((int)param_1 + 0x22) = param_3;
  *(undefined2 *)(param_1 + 0xb) = 0;
  uVar1 = FUN_0045baf0(param_2 * iVar5 * 4);
  param_1[7] = uVar1;
  iVar2 = FUN_0045baf0(iVar5 * 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < iVar5 + -1) {
    puVar3 = (undefined1 *)(iVar2 + 1);
    do {
      puVar3[1] = 0xff;
      *puVar3 = 0xff;
      puVar3[-1] = 0xff;
      puVar3[2] = 0xff;
      puVar3 = puVar3 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  param_1[5] = iVar2;
  puVar6 = (undefined4 *)param_1[7];
  for (uVar4 = (int)*(short *)(param_1 + 8) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}


