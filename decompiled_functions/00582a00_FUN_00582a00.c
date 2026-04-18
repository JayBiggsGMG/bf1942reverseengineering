// Function: FUN_00582a00
// Address: 00582a00


int FUN_00582a00(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 - param_1 != -1) {
    do {
      iVar1 = iVar1 + 1;
    } while ((1 << ((byte)iVar1 & 0x1f)) - 1U < (param_2 - param_1) + 1U);
  }
  param_2 = 0;
  FUN_00582610(&param_2,iVar1);
  return param_2 + param_1;
}


