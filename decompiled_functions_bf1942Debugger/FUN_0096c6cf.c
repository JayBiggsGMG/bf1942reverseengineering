/*
 * Program: BF1942_r.exe
 * Function: FUN_0096c6cf
 * Entry: 0096c6cf
 * Naming: address-based
 */


int FUN_0096c6cf(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 in_ECX;
  int *in_EDX;
  undefined4 local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = in_EDX;
  iVar1 = (**(code **)(param_3 + 0x20))(4);
  if (iVar1 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_0096c348(in_ECX,0x13,0x13,0,0,param_1,param_2,&local_c,iVar1);
    if (iVar1 == -3) {
      *(char **)(param_3 + 0x18) = "oversubscribed dynamic bit lengths tree";
    }
    else if ((iVar1 == -5) || (*local_8 == 0)) {
      *(char **)(param_3 + 0x18) = "incomplete dynamic bit lengths tree";
      iVar1 = -3;
    }
    (**(code **)(param_3 + 0x24))();
  }
  return iVar1;
}


