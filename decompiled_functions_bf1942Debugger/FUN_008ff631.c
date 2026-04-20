/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff631
 * Entry: 008ff631
 * Naming: address-based
 */


bool FUN_008ff631(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0) {
    iVar3 = (**(code **)(*in_ECX + 0x5c))(param_2);
    in_ECX[0x12] = iVar3;
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*in_ECX + 0x60))(param_2);
      in_ECX[0x13] = iVar3;
    }
    FUN_008ff2b5();
  }
  local_8 = 0;
  cVar1 = FUN_00900c55(param_1);
  if (in_ECX[6] == 0) {
    iVar3 = thunk_FUN_00497723();
    in_ECX[6] = iVar3;
    if (iVar3 != 0) {
      local_14 = 0;
      local_10 = 0;
      local_1c = 0x11;
      local_18 = 0;
      local_c = 0;
      FUN_008f986e(&local_1c);
      FUN_00909634();
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_1c = 0xd;
      local_c = 0;
      FUN_008f986e(&local_1c);
      FUN_00909634();
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_1c = 0xe;
      local_c = 0;
      FUN_008f986e(&local_1c);
      FUN_00909634();
    }
  }
  cVar2 = (**(code **)(*in_ECX + 0x4c))(0);
  param_2._3_1_ = cVar2 != '\0' && cVar1 != '\0';
  if ((undefined4 *)in_ECX[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x12])(1);
  }
  if ((undefined4 *)in_ECX[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x13])(1);
  }
  return param_2._3_1_;
}


