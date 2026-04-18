// Function: FUN_00521da0
// Address: 00521da0


void __fastcall FUN_00521da0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  param_1[2] = DAT_009ab638;
  param_1[3] = "gravityModifierOverTime";
  *param_1 = &PTR_LAB_008f1188;
  param_1[0x29] = 0x3f800000;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  puVar2 = param_1 + 0x2a;
  iVar4 = 0x65;
  do {
    *puVar2 = param_1[0x29];
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[1] = 1;
  param_1[4] = DAT_009ab63c;
  param_1[5] = 0;
  param_1[6] = 1;
  param_1[0x13] = "OverTimeDistribution";
  *(undefined1 *)(param_1 + 0x28) = 0;
  iVar1 = DAT_00996e54;
  iVar4 = *(int *)(DAT_00996e54 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar4;
    piVar3[2] = (int)param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


