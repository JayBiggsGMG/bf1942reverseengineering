/*
 * Program: BF1942_r.exe
 * Function: FUN_00515572
 * Entry: 00515572
 * Naming: address-based
 */


void FUN_00515572(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_74 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_c = in_ECX;
  local_10 = (**(code **)(*DAT_00c285dc + 0x2c))();
  puVar4 = *(undefined4 **)(local_10 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)*puVar4;
  }
  if (local_8 != puVar4) {
    do {
      piVar2 = (int *)thunk_FUN_004204e0();
      if (*(char *)((int)piVar2 + 0xa9) == '\x01') {
        FUN_00514519(piVar2,0);
        cVar1 = (**(code **)(*piVar2 + 0x58))();
        if (cVar1 != '\0') {
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          piVar3 = (int *)(**(code **)(*piVar2 + 0x38))();
          (**(code **)(*piVar3 + 0x38))(&local_28);
          in_ECX = local_c;
        }
      }
      cVar1 = (**(code **)(*piVar2 + 0x58))();
      if (cVar1 == '\0') {
        FUN_0057ec73(1,0);
        puVar4 = (undefined4 *)thunk_FUN_0041d2fd();
        puVar8 = local_74;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        (**(code **)(*(int *)piVar2[0x29] + 0x40))(local_74);
        puVar4 = (undefined4 *)thunk_FUN_00470983(piVar2[0x2b]);
        local_34 = *puVar4;
        uStack_30 = puVar4[1];
        uStack_2c = puVar4[2];
        (**(code **)(*(int *)piVar2[0x29] + 0x38))(&local_34);
        in_ECX = local_c;
      }
      local_8 = (undefined4 *)*local_8;
    } while (local_8 != *(undefined4 **)(local_10 + 4));
  }
  iVar7 = (**(code **)(*DAT_00c285d4 + 0x8c))();
  local_8 = (undefined4 *)**(int **)(iVar7 + 4);
  if (local_8 != *(int **)(iVar7 + 4)) {
    do {
      puVar4 = local_8;
      iVar5 = thunk_FUN_0042029c();
      if (*(int *)(iVar5 + 0x50) == 0) {
        (**(code **)(*in_ECX + 0x54))(*(undefined4 *)((int)puVar4 + 0x10));
        local_8 = (undefined4 *)**(int **)(iVar7 + 4);
      }
      else {
        thunk_FUN_0042936f();
      }
    } while (local_8 != (undefined4 *)*(int *)(iVar7 + 4));
  }
  iVar7 = (**(code **)(*DAT_00c285d4 + 0xc4))();
  local_8 = (undefined4 *)**(int **)(iVar7 + 4);
  if (local_8 != *(int **)(iVar7 + 4)) {
    do {
      iVar5 = thunk_FUN_0042029c();
      if ((iVar5 != 0) && (*(int **)(iVar5 + 0x4c) != (int *)0x0)) {
        iVar6 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
        if (iVar6 != 0x9496) {
          cVar1 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0x20))();
          if (-1 < cVar1) goto LAB_00515717;
        }
        (**(code **)(*in_ECX + 0x54))(iVar5);
      }
LAB_00515717:
      thunk_FUN_0042936f();
    } while (local_8 != (undefined4 *)*(int *)(iVar7 + 4));
  }
  return;
}


