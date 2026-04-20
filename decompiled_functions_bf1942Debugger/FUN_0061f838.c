/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f838
 * Entry: 0061f838
 * Naming: address-based
 */


void FUN_0061f838(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int *local_c;
  int *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  if (param_1[0x1a] != 0) {
    local_c = (int *)(**(code **)(*(int *)param_1[0x13] + 0xc))();
    local_8 = param_1;
    FUN_0061f543(&local_c);
  }
  (**(code **)(*param_1 + 0x78))();
  while (piVar2 = (int *)thunk_FUN_0042029c(), piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5);
    if (iVar1 == 0) {
      FUN_0061f838(piVar2,param_2);
    }
  }
  return;
}


