// Function: FUN_005b8560
// Address: 005b8560


void __fastcall FUN_005b8560(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (&DAT_009c939c)[param_1];
  (&DAT_009c014d)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (iVar1 != param_2) {
    (&DAT_009c939c)[param_1] = param_2;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,0x18,param_2);
  }
  if (*(char *)(DAT_009c017c + 0x5d + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x5d;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x5d) = 1;
    *(int *)(DAT_009c017c + 0x7f4 + param_1 * 4) = param_2;
    return;
  }
  *(int *)(DAT_009c017c + 0x7f4 + param_1 * 4) = param_2;
  return;
}


