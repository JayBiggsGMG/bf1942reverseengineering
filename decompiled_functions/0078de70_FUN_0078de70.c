// Function: FUN_0078de70
// Address: 0078de70


undefined4 FUN_0078de70(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  
  piVar5 = (int *)(**(code **)(*param_3 + 0x10))();
  if (piVar5 != (int *)0x0) {
    cVar4 = (**(code **)(*param_3 + 0x48))(0x16);
    if (cVar4 != '\0') {
      iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0x28))(DAT_008dcd10);
      if ((iVar6 != 0) && (piVar2 = (int *)piVar5[0xa7], piVar2 != (int *)0x0)) {
        FUN_004f57a0(0,(float)(piVar2[1] + -1));
        iVar7 = FUN_00804af0();
        iVar6 = *piVar2;
        iVar8 = iVar7 * 0xe8;
        uVar1 = *(undefined4 *)(iVar8 + 0x80 + iVar6);
        uVar3 = *(undefined4 *)(iVar8 + 0x78 + iVar6);
        unaff_retaddr[1] = *(undefined4 *)(iVar8 + 0x7c + iVar6);
        *unaff_retaddr = uVar3;
        unaff_retaddr[2] = uVar1;
        (**(code **)(*piVar5 + 0x3c))(unaff_retaddr,unaff_EBX);
        FUN_00440610(unaff_retaddr,unaff_EBX);
        *param_2 = iVar7;
        return 1;
      }
    }
  }
  return 0;
}


