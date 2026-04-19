// Function: FUN_006f89a0
// Address: 006f89a0


void __fastcall FUN_006f89a0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[2] = DAT_009ab638;
  param_1[3] = "getConditionStrength";
  *param_1 = &PTR_LAB_0092a2c8;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[1] = 0;
  param_1[4] = DAT_009ab63c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x13] = "StrategyCondition::ConditionStrength";
  *(undefined1 *)(param_1 + 0x28) = 0;
  iVar2 = DAT_00a78718;
  iVar1 = *(int *)(DAT_00a78718 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = iVar1;
    piVar3[2] = (int)param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


