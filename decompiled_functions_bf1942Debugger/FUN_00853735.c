/*
 * Program: BF1942_r.exe
 * Function: FUN_00853735
 * Entry: 00853735
 * Naming: address-based
 */


undefined1 FUN_00853735(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  piVar4 = (int *)FUN_007f13a4(uVar3);
  (**(code **)(*param_1 + 0xb0))();
  piVar5 = (int *)FUN_008336a4();
  iVar6 = *piVar5;
  uVar3 = (**(code **)(*param_1 + 0xd4))();
  uVar3 = (**(code **)(iVar6 + 0x54))(uVar3);
  local_10 = FUN_007f13a4(uVar3);
  if (local_10 == 0) {
LAB_00853795:
    param_1._3_1_ = 0;
  }
  else {
    if ((*(uint *)(local_10 + 0x10) >> 2 & 1) != 0) {
      local_14 = (undefined4 *)(**(code **)(*piVar4 + 0x18))();
      local_18 = local_14[2];
      local_1c = *local_14;
      local_8 = DAT_00d34f40;
      local_c = *DAT_00d34f40;
      uVar3 = FUN_0082a68d(&local_1c);
      cVar2 = (**(code **)(local_c + 0x84))(uVar3);
      if (cVar2 == '\0') {
        cVar2 = FUN_008534c1();
        if ((cVar2 == '\0') &&
           ((((uint)piVar4[4] >> 2 & 1) != 0 ||
            (cVar2 = (**(code **)(*(int *)piVar4[8] + 0x68))(), cVar2 == '\0')))) goto LAB_00853795;
      }
      else {
        (**(code **)(**(int **)(local_10 + 0x20) + 0x94))(2);
        FUN_008ac25b(local_14);
      }
    }
    if ((((uint)piVar4[4] >> 2 & 1) == 0) &&
       (cVar2 = (**(code **)(*(int *)piVar4[8] + 0x68))(), cVar2 != '\0')) {
      param_1._3_1_ = 1;
    }
    else {
      iVar6 = *param_1;
      param_1._3_1_ = 1;
      iVar6 = (**(code **)(iVar6 + 0x170))();
      puVar1 = *(undefined4 **)(iVar6 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)*puVar1;
      }
      for (; puVar7 != puVar1; puVar7 = (undefined4 *)*puVar7) {
        iVar6 = FUN_007f13a4(puVar7[2]);
        if ((iVar6 != 0) && ((*(uint *)(iVar6 + 4) >> 0x1b & 1) != 0)) {
          return 0;
        }
      }
    }
  }
  return param_1._3_1_;
}


