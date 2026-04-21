// Function: FUN_00792e20
// Address: 00792e20


void __thiscall FUN_00792e20(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puStack_4;
  
  puStack_4 = param_1;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0xdc))();
  uVar6 = param_1[3];
  puStack_4 = puVar2;
  FUN_00722910(uVar6);
  iVar3 = FUN_00722b80(uVar6);
  uVar6 = param_1[1];
  FUN_00722910(uVar6);
  iVar4 = FUN_00722b80(uVar6);
  iVar1 = param_2;
  if (iVar4 == 0) {
    if (iVar3 == 0) goto LAB_00792ebc;
    piVar5 = (int *)FUN_00740a00(&param_2,&puStack_4);
    if (*piVar5 != *(int *)(iVar1 + 0xfc)) {
      FUN_00791400(1,iVar1);
    }
    uVar6 = *(undefined4 *)(iVar1 + 0x214);
  }
  else {
    FUN_00791260(iVar4,1,param_2);
    uVar6 = *(undefined4 *)(iVar1 + 0x214);
  }
  FUN_00740b90(&param_2,puVar2,uVar6);
LAB_00792ebc:
  piVar5 = (int *)FUN_00740a00(&param_2,&puStack_4);
  if (*piVar5 != *(int *)(iVar1 + 0x50)) {
    FUN_005a96a0(&param_2,*piVar5);
  }
  return;
}


