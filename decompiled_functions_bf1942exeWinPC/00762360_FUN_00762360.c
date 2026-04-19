// Function: FUN_00762360
// Address: 00762360


int __thiscall FUN_00762360(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = (undefined4 *)FUN_007223b0(0x18);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_009378a4;
    puVar3[1] = param_1;
    puVar3[2] = *param_2;
    puVar3[3] = param_2[1];
    puVar3[4] = param_2[2];
    puVar3[5] = param_3;
  }
  iVar4 = FUN_00727470();
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  piVar5 = (int *)FUN_0045baf0(0xc);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar1;
    piVar5[1] = iVar2;
    piVar5[2] = iVar4;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar5;
  *(int **)piVar5[1] = piVar5;
  return iVar4;
}


