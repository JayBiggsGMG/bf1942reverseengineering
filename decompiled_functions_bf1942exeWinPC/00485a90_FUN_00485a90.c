// Function: FUN_00485a90
// Address: 00485a90


int __thiscall FUN_00485a90(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  if (puVar1 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *puVar1;
  }
  local_4 = param_1;
  FUN_0078ffe0(&local_8,uVar6,puVar1);
  local_8 = **(int **)(param_1 + 0x58);
  if ((int *)local_8 != *(int **)(param_1 + 0x58)) {
    do {
      piVar5 = *(int **)(local_8 + 0x10);
      if (((*piVar5 == param_2) && (piVar5[0xd] != 0)) && (0 < piVar5[0xe] - piVar5[0xd] >> 2)) {
        iVar2 = *(int *)(param_1 + 0x68);
        iVar3 = *(int *)(local_8 + 0xc);
        iVar4 = *(int *)(iVar2 + 4);
        piVar5 = (int *)FUN_0045baf0(0xc);
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar2;
          piVar5[1] = iVar4;
          piVar5[2] = iVar3;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00468bd0(1);
      }
      FUN_00742f70();
    } while (local_8 != *(int *)(param_1 + 0x58));
  }
  return param_1 + 100;
}


