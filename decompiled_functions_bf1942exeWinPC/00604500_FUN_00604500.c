// Function: FUN_00604500
// Address: 00604500


void __fastcall FUN_00604500(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  iVar1 = (&DAT_009c935c)[param_1 * 3];
  (&DAT_009c0145)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (((iVar1 != param_2) || ((&DAT_009c9360)[param_1 * 3] != param_3)) ||
     ((&DAT_009c9364)[param_1 * 3] != param_4)) {
    (&DAT_009c935c)[param_1 * 3] = param_2;
    (&DAT_009c9360)[param_1 * 3] = param_3;
    (&DAT_009c9364)[param_1 * 3] = param_4;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,0x11,param_2);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,0x10,unaff_ESI);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,0x12,param_4);
  }
  if (*(char *)(DAT_009c017c + 0x55 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x55;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x55) = 1;
  }
  *(int *)(param_1 * 0xc + 0x7b4 + DAT_009c017c) = param_2;
  *(int *)(param_1 * 0xc + 0x7b8 + DAT_009c017c) = param_3;
  *(int *)(DAT_009c017c + (param_1 * 3 + 0x1ef) * 4) = param_4;
  return;
}


