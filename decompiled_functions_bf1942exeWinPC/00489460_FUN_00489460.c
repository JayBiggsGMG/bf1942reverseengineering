// Function: FUN_00489460
// Address: 00489460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00489460(int param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined **local_14 [2];
  undefined4 local_c;
  undefined1 local_8;
  float local_7;
  
  local_7 = (float)_DAT_009a2160;
  local_8 = param_3._0_1_;
  local_c = 0;
  local_14[0] = &PTR_LAB_008d85a4;
  if (param_2 == -1) {
    param_3 = (int *)**(int **)(param_1 + 0x150);
    if (param_3 != *(int **)(param_1 + 0x150)) {
      do {
        FUN_004b3c90(local_14);
        FUN_00742f70();
      } while (param_3 != (int *)*(int *)(param_1 + 0x150));
    }
  }
  else {
    param_3 = (int *)CONCAT31(param_3._1_3_,(char)param_2);
    FUN_00488cb0(&param_2,&param_3);
    cVar1 = FUN_004b3c90(local_14);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


