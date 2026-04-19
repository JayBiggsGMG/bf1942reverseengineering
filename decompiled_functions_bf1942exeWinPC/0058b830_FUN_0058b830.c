// Function: FUN_0058b830
// Address: 0058b830


void __fastcall FUN_0058b830(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[2] = DAT_009ab638;
  param_1[3] = "addButtonAndKeyToAxisMapping";
  *param_1 = &PTR_LAB_009004f8;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[1] = 0;
  param_1[4] = DAT_009ab63c;
  param_1[5] = 5;
  param_1[6] = 6;
  param_1[0x13] = &DAT_008c5970;
  *(undefined1 *)(param_1 + 0x28) = 0;
  iVar2 = DAT_009a23a8;
  iVar1 = *(int *)(DAT_009a23a8 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = iVar1;
    piVar3[2] = (int)param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00468bd0(1);
}


