// Function: FUN_00719190
// Address: 00719190


void __fastcall FUN_00719190(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[2] = DAT_009ab638;
  param_1[3] = "pathfinding_localSearch";
  *param_1 = &PTR_LAB_00932cf8;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[1] = 0;
  param_1[4] = DAT_009ab63c;
  param_1[5] = 4;
  param_1[6] = 4;
  param_1[0x13] = &DAT_008c5970;
  *(undefined1 *)(param_1 + 0x28) = 0;
  iVar2 = DAT_00a892bc;
  iVar1 = *(int *)(DAT_00a892bc + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = iVar1;
    piVar3[2] = (int)param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


