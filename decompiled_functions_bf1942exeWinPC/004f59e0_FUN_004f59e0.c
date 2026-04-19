// Function: FUN_004f59e0
// Address: 004f59e0


undefined4 FUN_004f59e0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_005093e0(param_1);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*param_1 + 8))(DAT_008de484);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}


