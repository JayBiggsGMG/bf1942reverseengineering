// Function: FUN_00603ac0
// Address: 00603ac0


void __fastcall FUN_00603ac0(int *param_1)

{
  int iVar1;
  
  DAT_009c00f1 = 0;
  if (*(char *)(DAT_009c017c + 1) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 1;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 1) = 1;
  }
  *(int **)(DAT_009c017c + 0x918) = param_1;
  iVar1 = DAT_009c0194;
  if (param_1 == (int *)0x0) {
    DAT_009c0194 = 0;
  }
  else {
    (**(code **)(*param_1 + 8))(DAT_00914b6c);
    DAT_009c0194 = (**(code **)(*param_1 + 0xc))();
  }
  if (DAT_009c0194 != iVar1) {
    DAT_009c018c = 1;
  }
  return;
}


