/*
 * Program: BF1942_r.exe
 * Function: FUN_0082cf1d
 * Entry: 0082cf1d
 * Naming: address-based
 */


int FUN_0082cf1d(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  in_ECX[0x57] = param_1;
  cVar1 = (**(code **)(*in_ECX + 0x3c))(0x10);
  if (cVar1 != '\0') {
    local_8 = in_ECX[0x22];
    local_c = in_ECX[0x21];
    local_14 = in_ECX[0x45];
    local_10 = in_ECX[0x46];
    iVar2 = (**(code **)(*DAT_00d35248 + 0xd4))(&local_14,&local_c);
    in_ECX[0x58] = iVar2;
  }
  return in_ECX[0x57];
}


