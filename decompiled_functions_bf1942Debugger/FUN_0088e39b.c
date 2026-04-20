/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e39b
 * Entry: 0088e39b
 * Naming: address-based
 */


void FUN_0088e39b(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  undefined **local_c;
  undefined4 local_8;
  
  thunk_FUN_0042dbc5(0,0);
  local_c = &PTR_FUN_00bad66c;
  local_8 = param_3;
  (**(code **)(*DAT_00c285d4 + 0x34))(param_2,in_ECX + 0x40,&local_c,1,0);
  uVar1 = thunk_FUN_0049cdff();
  FUN_0083eb49(uVar1);
  for (piVar2 = *(int **)(in_ECX + 0x44); piVar2 != *(int **)(in_ECX + 0x48); piVar2 = piVar2 + 1) {
    param_3 = *(int *)(*piVar2 + 0x58);
    if (param_3 != 0) {
      FUN_00840795(&param_3);
    }
  }
  return;
}


