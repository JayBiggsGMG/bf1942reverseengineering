// Function: FUN_00460400
// Address: 00460400


void __fastcall FUN_00460400(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (&DAT_009c92cc)[param_1];
  (&DAT_009c0139)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (((iVar1 != param_2) || ((&DAT_009c92dc)[param_1] != param_3)) ||
     ((&DAT_009c92ec)[param_1] != param_4)) {
    (&DAT_009c92cc)[param_1] = param_2;
    (&DAT_009c92dc)[param_1] = param_3;
    (&DAT_009c92ec)[param_1] = param_4;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,1,param_2);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,2,param_3);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,3,param_4);
  }
  if (*(char *)(DAT_009c017c + 0x49 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x49;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x49) = 1;
  }
  *(int *)(DAT_009c017c + 0x724 + param_1 * 4) = param_2;
  *(int *)(DAT_009c017c + 0x734 + param_1 * 4) = param_3;
  *(int *)(DAT_009c017c + 0x744 + param_1 * 4) = param_4;
  return;
}


