/*
 * Program: BF1942_r.exe
 * Function: FUN_0090aad1
 * Entry: 0090aad1
 * Naming: address-based
 */


bool FUN_0090aad1(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  bool bVar7;
  
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 0x808);
  cVar2 = FUN_0090c238(param_1,s_MemeFile_2_0_00bff808,"Static string");
  bVar7 = false;
  if (cVar2 != '\0') {
    piVar6 = (int *)(in_ECX + 8);
    iVar4 = *piVar6;
    while (iVar4 != 0) {
      cVar2 = FUN_0090c238(param_1,*piVar6,"Static string");
      if (cVar2 == '\0') goto LAB_0090ab62;
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    cVar2 = FUN_0090c238(param_1,0,"Static string");
    if (cVar2 == '\0') {
LAB_0090ab62:
      bVar7 = false;
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0x810);
      uVar3 = (**(code **)(*(int *)(in_ECX + 0x80c) + 0x94))();
      iVar4 = FUN_0090c16a(uVar1,uVar3);
      iVar5 = (**(code **)(*(int *)(in_ECX + 0x80c) + 0x94))();
      bVar7 = iVar4 == iVar5;
    }
  }
  return bVar7;
}


