/*
 * Program: BF1942_r.exe
 * Function: FUN_00522ead
 * Entry: 00522ead
 * Naming: address-based
 */


undefined4 FUN_00522ead(undefined4 param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_118 [60];
  undefined1 local_28 [24];
  int *local_10;
  int local_c;
  char local_5;
  
  thunk_FUN_00477a7f();
  piVar3 = (int *)in_ECX[0xc];
  piVar1 = (int *)*piVar3;
  local_5 = '\0';
  local_c = (int)piVar1;
  if (piVar1 != piVar3) {
    do {
      if (*(int *)(*(int *)(local_c + 0x10) + 8) == 0) {
        local_5 = '\x01';
      }
      thunk_FUN_00428bbf();
    } while (local_c != in_ECX[0xc]);
  }
  local_c = (int)piVar1;
  if (piVar1 != piVar3) {
    do {
      iVar4 = local_c;
      piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(*(undefined4 *)(local_c + 0xc));
      in_ECX[0x1c] = *(int *)(piVar3[0x60] + 0xc);
      local_10 = piVar3;
      if (local_5 == '\0') {
        piVar3 = *(int **)(*(int *)(iVar4 + 0x10) + 4);
        iVar4 = 0;
        if (piVar3 != (int *)0x0) {
          iVar4 = *piVar3;
        }
        puVar6 = (undefined4 *)(iVar4 + 8);
        puVar7 = local_118;
        for (iVar5 = 0x3c; piVar3 = local_10, iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      else {
        puVar6 = local_118;
        for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
      }
      FUN_004d45be(local_118);
      FUN_004e80b7(local_118);
      iVar4 = (**(code **)(*piVar3 + 0x38))();
      if (*(int *)(iVar4 + 0x4c) == 0) {
LAB_00522fa6:
        uVar2 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar3 + 0x38))();
        iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
        if ((iVar4 != 0x9493) || (*(char *)(DAT_00c54380 + 0x51) == '\0')) goto LAB_00522fa6;
        uVar2 = 1;
      }
      *(undefined1 *)(in_ECX + 0x9a) = uVar2;
      if ((*(char *)((int)in_ECX + 0x269) == '\0') && (*(char *)((int)in_ECX + 0x1cd) != '\0')) {
        FUN_005222dd(piVar3,local_118,0);
        uVar8 = param_1;
        (**(code **)(*piVar3 + 0x30))(local_118,param_1);
        (**(code **)(*piVar3 + 0x38))(0);
        FUN_005211e7(param_1,uVar8);
      }
      FUN_004e6651(piVar3,local_28);
      if (local_5 == '\0') {
        FUN_00522e96();
      }
      thunk_FUN_00428bbf();
    } while (local_c != in_ECX[0xc]);
  }
  return 1;
}


