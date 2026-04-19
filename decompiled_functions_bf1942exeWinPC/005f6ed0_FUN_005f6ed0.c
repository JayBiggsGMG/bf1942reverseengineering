// Function: FUN_005f6ed0
// Address: 005f6ed0


undefined4 __thiscall FUN_005f6ed0(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_3 & 0x80000007;
  bVar2 = uVar1 == 0;
  if ((int)uVar1 < 0) {
    bVar2 = (uVar1 - 1 | 0xfffffff8) == 0xffffffff;
  }
  if ((bVar2) && (*(char *)(param_1 + 0x104c) != '\0')) {
    FUN_005f6ea0(param_2,(int)(param_3 + ((int)param_3 >> 0x1f & 7U)) >> 3);
    return 1;
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_2 = 0;
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return 0;
}


