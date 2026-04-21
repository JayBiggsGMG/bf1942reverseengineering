// Function: FUN_0051e640
// Address: 0051e640


void __fastcall FUN_0051e640(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[2] = DAT_009ab638;
  param_1[3] = "relativePositionInRight";
  *param_1 = &PTR_LAB_008f04c8;
  param_1[0x2a] = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0x759dc150;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[1] = 1;
  param_1[4] = DAT_009ab63c;
  param_1[5] = 0;
  param_1[6] = 1;
  param_1[0x13] = "RandomDistribution";
  *(undefined1 *)(param_1 + 0x28) = 0;
  iVar2 = DAT_00996e54;
  iVar1 = *(int *)(DAT_00996e54 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = iVar1;
    piVar3[2] = (int)param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


