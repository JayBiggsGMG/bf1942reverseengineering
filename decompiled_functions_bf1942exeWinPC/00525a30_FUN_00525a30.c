// Function: FUN_00525a30
// Address: 00525a30


void __fastcall FUN_00525a30(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[2] = DAT_009ab638;
  param_1[3] = "colorRGBAOverTime";
  *param_1 = &PTR_LAB_008f1e80;
  FUN_00509470(0x3f800000);
  FUN_00509470(0x3f800000);
  FUN_00509470(0x3f800000);
  FUN_00509470(0x3f800000);
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  param_1[1] = 1;
  param_1[4] = DAT_009ab63c;
  param_1[5] = 0;
  param_1[6] = 1;
  param_1[0x13] = "OverTimeVec4Distribution";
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


