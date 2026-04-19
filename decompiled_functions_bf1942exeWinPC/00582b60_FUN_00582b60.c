// Function: FUN_00582b60
// Address: 00582b60


int FUN_00582b60(int param_1)

{
  bool bVar1;
  int local_4;
  
  local_4 = 0;
  FUN_00582610(&local_4,1);
  bVar1 = local_4 == 1;
  local_4 = 0;
  if (bVar1) {
    FUN_00582610(&local_4,param_1 + -1);
    return -local_4;
  }
  FUN_00582610(&local_4,param_1 + -1);
  return local_4;
}


