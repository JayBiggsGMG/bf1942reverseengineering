// Function: FUN_005b85e0
// Address: 005b85e0


void __fastcall FUN_005b85e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (&DAT_009c93ac)[param_1];
  (&DAT_009c0149)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (iVar1 != param_2) {
    (&DAT_009c93ac)[param_1] = param_2;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,0xb,param_2);
  }
  if (*(char *)(DAT_009c017c + 0x59 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x59;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x59) = 1;
    *(int *)(DAT_009c017c + 0x804 + param_1 * 4) = param_2;
    return;
  }
  *(int *)(DAT_009c017c + 0x804 + param_1 * 4) = param_2;
  return;
}


