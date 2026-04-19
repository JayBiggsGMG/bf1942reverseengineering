// Function: FUN_008361d0
// Address: 008361d0


void __fastcall FUN_008361d0(undefined4 *param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_3 = 0;
    param_3 = param_3 + 1;
  }
  for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
    *(undefined1 *)param_3 = 0;
    param_3 = (undefined4 *)((int)param_3 + 1);
  }
  return;
}


