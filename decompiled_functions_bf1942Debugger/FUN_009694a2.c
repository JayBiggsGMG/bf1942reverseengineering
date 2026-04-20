/*
 * Program: BF1942_r.exe
 * Function: FUN_009694a2
 * Entry: 009694a2
 * Naming: address-based
 */


int FUN_009694a2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_00969471(param_1);
  iVar1 = (int)uVar3;
  if (((iVar1 != 0) || (iVar2 = 0, (int)((ulonglong)uVar3 >> 0x20) != param_1)) &&
     (iVar2 = *(int *)(iVar1 + 4), iVar2 == param_2)) {
    iVar2 = *(int *)(iVar1 + 8);
  }
  return iVar2;
}


