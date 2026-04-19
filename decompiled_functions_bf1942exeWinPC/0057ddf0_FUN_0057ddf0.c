// Function: FUN_0057ddf0
// Address: 0057ddf0


void __fastcall FUN_0057ddf0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  piVar2 = (int *)param_1[7];
  *param_1 = &PTR_LAB_008fe354;
  local_4 = param_1;
  if (piVar2 != (int *)param_1[8]) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_00561480(&local_4,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
        FUN_0045bb60(*(undefined4 *)(iVar1 + 4));
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        FUN_0045bb60(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[8]);
  }
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


