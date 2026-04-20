/*
 * Program: BF1942_r.exe
 * Function: FUN_00521e82
 * Entry: 00521e82
 * Naming: address-based
 */


void FUN_00521e82(int param_1,int param_2)

{
  int in_ECX;
  undefined **local_14 [2];
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  if ((param_1 == *(int *)(in_ECX + 0x170)) && (param_2 != 0)) {
    local_7 = *(undefined1 *)(param_1 + 0xb0);
    local_c = 0;
    local_14[0] = &PTR_LAB_00b393e8;
    local_8 = (undefined1)param_2;
    FUN_0051ac35(local_14);
  }
  return;
}


