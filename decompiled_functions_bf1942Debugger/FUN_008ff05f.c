/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff05f
 * Entry: 008ff05f
 * Naming: address-based
 */


bool FUN_008ff05f(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  bool bVar2;
  
  cVar1 = (**(code **)(*in_ECX + 0xb0))(param_1);
  bVar2 = false;
  if (cVar1 != '\0') {
    FUN_00908463(in_ECX,0,0,in_ECX + 1,param_1,1,1);
    if (((((int *)in_ECX[6] == (int *)0x0) ||
         (cVar1 = (**(code **)(*(int *)in_ECX[6] + 0x58))(), cVar1 != '\0')) &&
        (cVar1 = FUN_0090a7c2(in_ECX), cVar1 != '\0')) &&
       (cVar1 = FUN_009001a7(param_1), cVar1 != '\0')) {
      cVar1 = (**(code **)(*in_ECX + 0xb4))(param_1);
      bVar2 = cVar1 != '\0';
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}


