// Function: FUN_004605c0
// Address: 004605c0


void __fastcall FUN_004605c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  int iVar3;
  
  iVar3 = param_1 * 0xc;
  iVar1 = *(int *)(&DAT_009c932c + iVar3);
  (&DAT_009c0151)[param_1] = 0;
  piVar2 = DAT_009c0184;
  if (((iVar1 != param_2) || (*(int *)(&DAT_009c9330 + iVar3) != param_3)) || (iVar1 != param_4)) {
    *(int *)(&DAT_009c932c + iVar3) = param_2;
    *(int *)(&DAT_009c9330 + iVar3) = param_3;
    *(int *)(&DAT_009c9334 + iVar3) = param_4;
    (**(code **)(*piVar2 + 0xfc))(piVar2,param_1,0xd,param_2);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,0xe,unaff_ESI);
    (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,param_1,0x19,param_4);
  }
  if (*(char *)(DAT_009c017c + 0x61 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x61;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x61) = 1;
  }
  *(int *)(iVar3 + 0x784 + DAT_009c017c) = param_2;
  *(int *)(iVar3 + 0x788 + DAT_009c017c) = param_3;
  *(int *)(DAT_009c017c + (param_1 * 3 + 0x1e3) * 4) = param_4;
  return;
}


