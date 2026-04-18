// Function: FUN_00413380
// Address: 00413380


void __fastcall FUN_00413380(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  
  if ((((*(int *)(DAT_00971eac + 0x228) != 0) &&
       (*(int *)(DAT_00971eac + 0x22c) - *(int *)(DAT_00971eac + 0x228) >> 2 != 0)) &&
      (piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(0xff), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 != 0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
    iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
    if (iVar2 != DAT_008dcd10) {
      uVar3 = 0xffffffff;
      (**(code **)(*piVar1 + 0x78))(0xffffffff);
      piVar1 = (int *)FUN_00413430(uVar3);
    }
    if ((piVar1 != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar2 == DAT_008dcd10)) {
      FUN_004fec90(param_1,param_2,unaff_retaddr);
    }
  }
  return;
}


