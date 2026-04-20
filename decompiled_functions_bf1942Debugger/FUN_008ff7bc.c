/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff7bc
 * Entry: 008ff7bc
 * Naming: address-based
 */


bool FUN_008ff7bc(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  bool bVar7;
  undefined1 local_108 [256];
  int local_8;
  
  if ((param_1 == (int *)0x0) || (local_8 = in_ECX, cVar1 = FUN_008ff210(param_1), cVar1 == '\0')) {
    bVar7 = false;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x18))();
    local_108[0] = 0;
    uVar3 = FUN_009005fe();
    uVar4 = FUN_009005fe();
    if ((uVar4 != 0) && ((uVar3 == 0 || (uVar3 < uVar4)))) {
      uVar3 = uVar4;
    }
    if (uVar3 != 0) {
      FUN_00900528(uVar3 - param_2);
      local_108[uVar3 - param_2] = 0;
      param_2 = uVar3 + 1;
      in_ECX = local_8;
    }
    if (param_2 != 0) {
      piVar5 = (int *)(**(code **)(**(int **)(in_ECX + 0x30) + 0x2c))(in_ECX,local_108);
      if (piVar5 == (int *)0x0) {
        piVar5 = *(int **)(in_ECX + 0x30);
      }
      piVar6 = (int *)(**(code **)(*piVar5 + 0x48))(param_2);
      if (piVar6 == (int *)0x0) {
        if (iVar2 != 0) {
          FUN_008ff250(param_1);
        }
        (**(code **)(*param_1 + 0x1c))(param_2);
        (**(code **)(*piVar5 + 0x28))(in_ECX,param_1,0);
        return true;
      }
      iVar2 = (**(code **)(*piVar6 + 0xc))();
      iVar2 = iVar2 - (int)param_1;
    }
    bVar7 = iVar2 == 0;
  }
  return bVar7;
}


