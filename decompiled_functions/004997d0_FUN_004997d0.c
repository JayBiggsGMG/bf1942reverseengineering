// Function: FUN_004997d0
// Address: 004997d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004997d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_00723ee0(0,0);
  dVar4 = (double)param_2;
  if (param_2 < 0) {
    dVar4 = dVar4 + _DAT_008c3f40;
  }
  dVar5 = (double)DAT_00957640;
  piVar1 = *(int **)(param_1 + 0x34);
  *(int *)(param_1 + 0x80) = param_2;
  *(double *)(param_1 + 0x78) = dVar4 / dVar5;
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    local_c = piVar2[4];
    if (((*(int *)(local_c + 4) != 1) ||
        (local_4 = *(uint *)(local_c + 0x38) | *(uint *)(local_c + 0x34) | *(uint *)(local_c + 0x30)
                   | *(uint *)(local_c + 0x2c) | *(uint *)(local_c + 0x28) |
                   *(uint *)(local_c + 0x24) | *(uint *)(local_c + 0x20) | *(uint *)(local_c + 0x1c)
                   | *(uint *)(local_c + 0x18) | *(uint *)(local_c + 0x14) |
                   *(uint *)(local_c + 0x10) | *(uint *)(local_c + 0xc), local_4 != 0)) &&
       (*(char *)(local_c + 0x54) != '\0')) {
      *(float *)(local_c + 0x4c) = *(float *)(local_c + 0x48) + *(float *)(local_c + 0x4c);
      iVar3 = *(int *)(param_1 + 0x40);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_1 + 0x48) - iVar3 >> 2) <=
          (uint)(*(int *)(param_1 + 0x44) - iVar3 >> 2))) {
        FUN_0056dcd0(*(undefined4 *)(param_1 + 0x44),1,&local_c);
      }
      else {
        piVar1 = *(int **)(param_1 + 0x44);
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_c;
        }
        *(int **)(param_1 + 0x44) = piVar1 + 1;
      }
      local_8 = CONCAT31(local_8._1_3_,*(undefined1 *)(param_1 + 0x4c));
      if (1 < *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2) {
        FUN_004966e0(*(int *)(param_1 + 0x40),*(undefined4 *)(*(int *)(param_1 + 0x44) + -4),local_8
                    );
      }
    }
    FUN_00742f70();
    piVar1 = *(int **)(param_1 + 0x34);
  }
  return;
}


