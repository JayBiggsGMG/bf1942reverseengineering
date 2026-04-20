/*
 * Program: BF1942_r.exe
 * Function: FUN_0076c91d
 * Entry: 0076c91d
 * Naming: address-based
 */


void FUN_0076c91d(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = (**(code **)(*param_1 + 0xc))();
  iVar1 = FUN_0076b420(local_8);
  if (iVar1 == 0) {
    local_10 = FUN_0076aff6();
    local_c = 0;
    FUN_0076b308(local_10,&param_1);
    puVar2 = local_14;
    FUN_0076c8aa(&local_8);
    FUN_0076bf80(puVar2);
    FUN_0051667b(&local_8);
    FUN_0076b976();
  }
  else {
    FUN_0076b308(*(undefined4 *)(iVar1 + 4),&param_1);
  }
  return;
}


