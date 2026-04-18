// Function: FUN_004604e0
// Address: 004604e0


void __fastcall FUN_004604e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (&DAT_009c92fc)[param_1];
  (&DAT_009c013d)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (((iVar1 != param_2) || ((&DAT_009c930c)[param_1] != param_3)) ||
     ((&DAT_009c931c)[param_1] != param_4)) {
    (&DAT_009c92fc)[param_1] = param_2;
    (&DAT_009c930c)[param_1] = param_3;
    (&DAT_009c931c)[param_1] = param_4;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,4,param_2);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,5,param_3);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,6,param_4);
  }
  if (*(char *)(DAT_009c017c + 0x4d + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x4d;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x4d) = 1;
  }
  *(int *)(DAT_009c017c + 0x754 + param_1 * 4) = param_2;
  *(int *)(DAT_009c017c + 0x764 + param_1 * 4) = param_3;
  *(int *)(DAT_009c017c + 0x774 + param_1 * 4) = param_4;
  return;
}


