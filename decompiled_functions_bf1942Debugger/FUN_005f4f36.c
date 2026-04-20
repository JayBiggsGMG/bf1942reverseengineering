/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4f36
 * Entry: 005f4f36
 * Naming: address-based
 */


int * FUN_005f4f36(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  FUN_005f4c18(&local_8,param_2);
  if (local_8 == (int *)in_ECX[4]) {
    local_8 = (int *)0x0;
    cVar2 = FUN_005f4977(param_1);
    if (cVar2 != '\0') {
      puVar3 = (undefined4 *)FUN_005f4ebe(param_2);
      piVar1 = local_8;
      *puVar3 = local_8;
      (**(code **)*local_8)();
      (**(code **)(*piVar1 + 0x10))(param_2);
      (**(code **)(*in_ECX + 0x18))(piVar1);
      (**(code **)(*piVar1 + 4))();
      return piVar1;
    }
    (**(code **)(*in_ECX + 0x18))(0);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  else {
    (**(code **)(*in_ECX + 0x18))(0);
  }
  return (int *)0x0;
}


