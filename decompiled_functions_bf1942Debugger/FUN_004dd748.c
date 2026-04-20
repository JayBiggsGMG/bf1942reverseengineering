/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd748
 * Entry: 004dd748
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004dd748(int param_1,undefined1 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  undefined **local_18 [2];
  undefined4 local_10;
  undefined1 local_c;
  float local_b;
  
  local_10 = 0;
  local_b = (float)_DAT_00c4d080;
  local_18[0] = &PTR_LAB_00b34254;
  local_c = param_2;
  if (param_1 == -1) {
    piVar1 = *(int **)(in_ECX + 0x150);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      FUN_0051ac35(local_18);
      FUN_004daf0a();
      piVar1 = *(int **)(in_ECX + 0x150);
    }
  }
  else {
    FUN_004dd55a(param_1);
    cVar3 = FUN_0051ac35(local_18);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  return 1;
}


