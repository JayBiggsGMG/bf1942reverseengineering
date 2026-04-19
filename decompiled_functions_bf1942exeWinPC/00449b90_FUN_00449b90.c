// Function: FUN_00449b90
// Address: 00449b90


void __thiscall FUN_00449b90(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 0x228);
  if (puVar3 != *(undefined4 **)(param_1 + 0x22c)) {
    do {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 0x24))(*puVar3);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar2 != 0)) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
        iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
        if (iVar2 != DAT_008dcd10) {
          uVar4 = 0xffffffff;
          (**(code **)(*piVar1 + 0x78))(0xffffffff);
          piVar1 = (int *)FUN_00413430(uVar4);
        }
        if ((piVar1 != (int *)0x0) &&
           (iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar2 == DAT_008dcd10)) {
          FUN_004fae80(param_2 == '\0');
        }
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x22c));
  }
  return;
}


