// Function: FUN_00460230
// Address: 00460230


void __fastcall FUN_00460230(int param_1,char param_2)

{
  int *piVar1;
  
  (&DAT_009c012c)[param_1] = 0;
  piVar1 = DAT_009c0184;
  if ((&DAT_009c9264)[param_1] != param_2) {
    (&DAT_009c9264)[param_1] = param_2;
    (**(code **)(*piVar1 + 0xb8))(piVar1,param_1,param_2);
  }
  if (*(char *)(DAT_009c017c + 0x3c + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x3c;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x3c) = 1;
    *(char *)(DAT_009c017c + 0x6bc + param_1) = param_2;
    return;
  }
  *(char *)(DAT_009c017c + 0x6bc + param_1) = param_2;
  return;
}


