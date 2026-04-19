// Function: FUN_00568b40
// Address: 00568b40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00568b40(int *param_1)

{
  int iVar1;
  
  while( true ) {
    if ((_DAT_008c41ac < (float)param_1[0x49]) ||
       (_DAT_008c41ac <= *(float *)(param_1[0x13] + 0x200))) {
      return;
    }
    iVar1 = param_1[0x48];
    param_1[0x48] = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      param_1[0x48] = 0;
      (**(code **)(*param_1 + 0x28))(1,0);
    }
    if (param_1[0x14] == 0) break;
    iVar1 = (**(code **)(**(int **)(param_1[0x14] + 0x4c) + 0xc))();
    if (iVar1 != DAT_008dccb0) {
      return;
    }
    param_1 = (int *)param_1[0x14];
  }
  return;
}


