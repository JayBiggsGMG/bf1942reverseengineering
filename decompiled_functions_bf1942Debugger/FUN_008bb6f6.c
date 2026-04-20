/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb6f6
 * Entry: 008bb6f6
 * Naming: address-based
 */


void FUN_008bb6f6(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  cVar1 = FUN_008bdb43(param_1,&local_10);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(in_ECX + 0xc);
    if (iVar2 == -1) {
      iVar2 = (**(code **)(*param_1 + 0xcc))();
    }
    FUN_007f13a4(iVar2);
    FUN_008678da(&local_10);
  }
  return;
}


