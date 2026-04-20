/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc769
 * Entry: 005fc769
 * Naming: address-based
 */


void FUN_005fc769(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined1 local_14 [8];
  undefined4 local_c;
  int *local_8;
  
  thunk_FUN_0041d3af(in_ECX[4],&param_1);
  piVar1 = param_1;
  local_c = (**(code **)(*param_1 + 0x44))();
  local_8 = piVar1;
  FUN_005fc642(local_14,&local_c);
  puVar3 = &param_1;
  uVar2 = (**(code **)(*piVar1 + 0x18))(puVar3);
  FUN_005fbd91(uVar2,puVar3);
  (**(code **)(*in_ECX + 0x54))(piVar1);
  return;
}


