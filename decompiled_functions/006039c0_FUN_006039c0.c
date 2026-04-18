// Function: FUN_006039c0
// Address: 006039c0


undefined4 __fastcall FUN_006039c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_00603860();
  piVar3 = DAT_009c0178;
  if (iVar2 == (&DAT_009bfed8)[param_1]) {
    return 0;
  }
  (&DAT_009bfed8)[param_1] = iVar2;
  (**(code **)(*piVar3 + 0x1d8))(iVar2);
  if (param_2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_2 + 8))(DAT_00903a78);
    if (piVar3 != (int *)0x0) {
      iVar1 = *DAT_009c0178;
      uVar4 = (**(code **)(*piVar3 + 0x38))();
      iVar5 = (**(code **)(*piVar3 + 0x34))();
      iVar6 = (**(code **)(*piVar3 + 0x30))();
      (**(code **)(iVar1 + 0x1d4))((uVar4 >> 3) * iVar5 * iVar6);
    }
  }
  piVar3 = DAT_009c0184;
  (&DAT_009c0135)[param_1] = 0;
  (**(code **)(*piVar3 + 0xf4))(piVar3,param_1,iVar2);
  return 1;
}


