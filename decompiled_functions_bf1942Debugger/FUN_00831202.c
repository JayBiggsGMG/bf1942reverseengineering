/*
 * Program: BF1942_r.exe
 * Function: FUN_00831202
 * Entry: 00831202
 * Naming: address-based
 */


bool FUN_00831202(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  bool bVar4;
  int local_8;
  
  iVar1 = param_2;
  local_8 = 0;
  piVar3 = (int *)FUN_00619910(&param_2,&param_1);
  local_8 = *piVar3;
  if (local_8 == *(int *)(in_ECX + (iVar1 * 3 + 0xf) * 4)) {
    bVar4 = false;
  }
  else {
    piVar3 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(iVar1);
    cVar2 = (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(in_ECX + 0xec),&local_8,iVar1);
    bVar4 = cVar2 != '\0';
  }
  return bVar4;
}


