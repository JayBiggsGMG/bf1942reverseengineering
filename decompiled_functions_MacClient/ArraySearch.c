/*
 * Program: Battlefield 1942
 * Function: _ArraySearch
 * Entry: 0026d3a4
 * Naming: semantic
 */


int _ArraySearch(uint *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,int param_5)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int local_30 [12];
  
  local_30[0] = 1;
  if ((param_1 == (uint *)0x0) || (uVar1 = *param_1, uVar1 == 0)) {
    iVar3 = -1;
  }
  else {
    if (param_5 == 0) {
      uVar2 = _ArrayNth(param_1,param_4);
      iVar3 = FUN_0026d4e0(param_2,uVar2,(ulonglong)uVar1 - param_4,param_1[2],param_3);
    }
    else {
      uVar2 = _ArrayNth(param_1,param_4);
      iVar3 = FUN_0026d560(param_2,uVar2,(ulonglong)uVar1 - param_4,param_1[2],param_3,local_30);
    }
    if ((iVar3 == 0) || (local_30[0] == 0)) {
      iVar3 = -1;
    }
    else {
      iVar3 = (int)(iVar3 - param_1[5]) / (int)param_1[2];
    }
  }
  return iVar3;
}


