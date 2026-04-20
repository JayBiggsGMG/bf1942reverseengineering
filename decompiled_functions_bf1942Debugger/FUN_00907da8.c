/*
 * Program: BF1942_r.exe
 * Function: FUN_00907da8
 * Entry: 00907da8
 * Naming: address-based
 */


bool FUN_00907da8(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  bool bVar4;
  
  piVar1 = param_2;
  cVar2 = FUN_00900a1a(param_1,param_2);
  bVar4 = false;
  if (cVar2 != '\0') {
    param_2 = (int *)0x0;
    iVar3 = in_ECX + 0x14;
    do {
      cVar2 = (**(code **)(*piVar1 + 0x3c))(iVar3,"Index order");
      if (cVar2 == '\0') {
        return false;
      }
      param_2 = (int *)((int)param_2 + 1);
      iVar3 = iVar3 + 4;
    } while ((int)param_2 < 4);
    cVar2 = (**(code **)(*piVar1 + 0x38))(in_ECX + 0x10,"Is locked");
    bVar4 = cVar2 != '\0';
  }
  return bVar4;
}


