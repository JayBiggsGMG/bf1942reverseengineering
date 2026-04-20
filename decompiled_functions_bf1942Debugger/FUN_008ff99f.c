/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff99f
 * Entry: 008ff99f
 * Naming: address-based
 */


int * FUN_008ff99f(int *param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_11c [272];
  undefined **local_c;
  undefined1 local_8;
  
  if ((param_1 == (int *)0x0) || (iVar2 = (**(code **)(*param_1 + 0x18))(), iVar2 == 0)) {
    FUN_008ff2b5();
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x28))();
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*param_1 + 4))();
      (**(code **)(*piVar3 + 0x10))();
      if (param_2 == 0) {
        (**(code **)(*param_1 + 0x18))();
        FUN_0090059b();
      }
      else {
        FUN_0090059b();
        FUN_009005d4();
        (**(code **)(*param_1 + 0x18))();
        FUN_009005d4();
      }
      piVar3 = (int *)FUN_008ff23e(local_11c);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)FUN_008ff599(param_1,param_2);
        return piVar3;
      }
      (**(code **)(**(int **)(in_ECX + 0x30) + 0x30))();
      FUN_0090aa0f(piVar3,param_1);
      cVar1 = FUN_0090a958(in_ECX);
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(in_ECX + 0x30) + 0x28))();
        if (param_3 == '\0') {
          return piVar3;
        }
        if (piVar3 != (int *)0x0) {
          local_8 = 0;
          local_c = &PTR_LAB_00bbcfb0;
          (**(code **)(*piVar3 + 0x2c))();
          FUN_009017ed();
        }
      }
      return (int *)0x0;
    }
    (**(code **)(*param_1 + 0x18))(param_2);
    FUN_008ff2b5();
  }
  return (int *)0x0;
}


