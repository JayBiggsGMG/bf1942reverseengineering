/*
 * Program: BF1942_r.exe
 * Function: FUN_0050fbb9
 * Entry: 0050fbb9
 * Naming: address-based
 */


int FUN_0050fbb9(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  int local_c;
  float local_8;
  
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x74))();
  local_c = 0;
  local_8 = 100000.0;
  FUN_0057bbd3(0x400);
  (**(code **)(*DAT_00c285d4 + 0x38))();
  for (piVar4 = *(int **)(iVar1 + 4); piVar4 != *(int **)(iVar1 + 8); piVar4 = piVar4 + 1) {
    if ((*(int **)(*piVar4 + 0x4c) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(*piVar4 + 0x4c) + 0xc))(), iVar2 == 0x9496)) {
      piVar3 = (int *)thunk_FUN_0042029c();
      (**(code **)(*piVar3 + 0x34))();
      fVar5 = (float10)FUN_004dd28c();
      if (fVar5 < (float10)local_8) {
        local_c = *piVar4;
        local_8 = (float)fVar5;
      }
    }
  }
  return local_c;
}


