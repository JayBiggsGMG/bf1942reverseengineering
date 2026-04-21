// Function: FUN_00762be0
// Address: 00762be0


undefined4 * __thiscall FUN_00762be0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int local_10;
  undefined4 *local_c;
  undefined1 local_8 [8];
  
  FUN_007444a0(&local_10,&param_2);
  if (local_10 != *(int *)(param_1 + 0x3c)) {
    return *(undefined4 **)(local_10 + 0x10);
  }
  FUN_0045baf0(4);
  puVar1 = (undefined4 *)FUN_00727470();
  *puVar1 = 0xc61c4000;
  local_10 = param_2;
  local_c = puVar1;
  FUN_00547180(local_8,&local_10);
  return puVar1;
}


