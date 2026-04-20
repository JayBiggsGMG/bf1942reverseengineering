/*
 * Program: BF1942_r.exe
 * Function: FUN_0072889d
 * Entry: 0072889d
 * Naming: address-based
 */


bool FUN_0072889d(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_00728801();
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_00bc5bec,in_ECX + 4);
  return -1 < iVar2;
}


