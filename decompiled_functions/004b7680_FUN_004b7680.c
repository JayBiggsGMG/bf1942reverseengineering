// Function: FUN_004b7680
// Address: 004b7680


void __fastcall FUN_004b7680(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  if ((param_1[1] & 0x1000U) != 0) {
    (**(code **)(*param_1 + 0x50))(param_3,param_2);
    iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if ((((iVar1 == DAT_008de478) &&
         (piVar2 = (int *)(**(code **)(*param_1 + 8))(DAT_008de484), piVar2 != (int *)0x0)) &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 0x10))(), piVar2 != (int *)0x0)) &&
       (iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 == DAT_008dcd10)) {
      (**(code **)(*piVar2 + 0x50))(param_3,param_2);
    }
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x78))();
  if (piVar2 != (int *)0x0) {
    for (iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcbe8); iVar1 != 0;
        iVar1 = (**(code **)(**(int **)(iVar1 + 0x54) + 8))(DAT_008dcbe8)) {
      if (((*(byte *)(iVar1 + 4) & 1) == 0) &&
         (((char)param_3 != '\0' ||
          ((iVar3 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar3 != DAT_008de478 &&
           (iVar3 != DAT_008dcd10)))))) {
        FUN_004b7680(unaff_retaddr,param_3);
      }
      if (*(int **)(iVar1 + 0x54) == (int *)0x0) {
        return;
      }
    }
  }
  return;
}


