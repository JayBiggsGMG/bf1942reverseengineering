// Function: FUN_0062ddd0
// Address: 0062ddd0


void __fastcall FUN_0062ddd0(int param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  ushort uVar8;
  bool bVar9;
  int local_c;
  int *piStack_4;
  
  iVar1 = *(int *)(param_1 + 0x94) + -4 + *(int *)(param_1 + 0x9c) * 4;
  piVar6 = (int *)0x0;
  local_c = 0;
  if (iVar1 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(iVar1 + -4);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  for (; piVar7 != (int *)0x0; piVar7 = (int *)(piVar7[1] + -4)) {
    if ((piVar7[2] & 1U) != 0) {
      uVar5 = (uint)piVar7[2] >> 1;
      if (uVar5 == 0) {
        if (piVar6 != (int *)0x0) {
          if (((uint)piVar6[2] >> 1 == 1) && (*(int *)(param_1 + 0x28) != 0)) {
            (**(code **)*piVar6)(param_1);
          }
          else if ((uint)piVar6[2] >> 1 == 2) {
            (**(code **)*piVar6)(param_1);
          }
        }
        if (piVar7[0x11] != local_c) {
          if ((*(int *)(param_1 + 0x2c) != 0) && ((piVar6[2] & 0xfffffffeU) == 0)) {
            (**(code **)*piVar6)(param_1);
          }
          local_c = piVar7[0x11];
          piVar6 = piVar7;
        }
        iVar1 = *(int *)(param_1 + 0x48);
        uVar8 = *(short *)(param_1 + 0x2c) << 2;
        piStack_4 = (int *)(uint)uVar8;
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x50) - iVar1 >> 1) <=
            (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x4c),1,&piStack_4);
        }
        else {
          puVar2 = *(ushort **)(param_1 + 0x4c);
          if (puVar2 != (ushort *)0x0) {
            *puVar2 = uVar8;
          }
          *(ushort **)(param_1 + 0x4c) = puVar2 + 1;
        }
        iVar1 = *(int *)(param_1 + 0x48);
        piStack_4 = (int *)((ushort)(*(short *)(param_1 + 0x2c) << 2) + 1);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x50) - iVar1 >> 1) <=
            (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x4c),1,&piStack_4);
        }
        else {
          puVar3 = *(undefined2 **)(param_1 + 0x4c);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = (short)piStack_4;
          }
          *(undefined2 **)(param_1 + 0x4c) = puVar3 + 1;
        }
        iVar1 = *(int *)(param_1 + 0x48);
        piStack_4 = (int *)((ushort)(*(short *)(param_1 + 0x2c) << 2) + 2);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x50) - iVar1 >> 1) <=
            (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x4c),1,&piStack_4);
        }
        else {
          puVar3 = *(undefined2 **)(param_1 + 0x4c);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = (short)piStack_4;
          }
          *(undefined2 **)(param_1 + 0x4c) = puVar3 + 1;
        }
        iVar1 = *(int *)(param_1 + 0x48);
        uVar8 = *(short *)(param_1 + 0x2c) << 2;
        piStack_4 = (int *)(uint)uVar8;
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x50) - iVar1 >> 1) <=
            (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x4c),1,&piStack_4);
        }
        else {
          puVar2 = *(ushort **)(param_1 + 0x4c);
          if (puVar2 != (ushort *)0x0) {
            *puVar2 = uVar8;
          }
          *(ushort **)(param_1 + 0x4c) = puVar2 + 1;
        }
        iVar1 = *(int *)(param_1 + 0x48);
        piStack_4 = (int *)((ushort)(*(short *)(param_1 + 0x2c) << 2) + 2);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x50) - iVar1 >> 1) <=
            (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x4c),1,&piStack_4);
        }
        else {
          puVar3 = *(undefined2 **)(param_1 + 0x4c);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = (short)piStack_4;
          }
          *(undefined2 **)(param_1 + 0x4c) = puVar3 + 1;
        }
        iVar1 = *(int *)(param_1 + 0x48);
        piStack_4 = (int *)((ushort)(*(short *)(param_1 + 0x2c) << 2) + 3);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x50) - iVar1 >> 1) <=
            (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x4c),1,&piStack_4);
        }
        else {
          puVar3 = *(undefined2 **)(param_1 + 0x4c);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = (short)piStack_4;
          }
          *(undefined2 **)(param_1 + 0x4c) = puVar3 + 1;
        }
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 6;
        iVar1 = *(int *)(param_1 + 0xc);
        piStack_4 = piVar7;
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x14) - iVar1 >> 2) <=
            (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2))) {
          FUN_0056dcd0(*(undefined4 *)(param_1 + 0x10),1,&piStack_4);
        }
        else {
          puVar4 = *(undefined4 **)(param_1 + 0x10);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piVar7;
          }
          *(undefined4 **)(param_1 + 0x10) = puVar4 + 1;
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      }
      else if (uVar5 == 1) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          if ((piVar6 != (int *)0x0) && ((piVar6[2] & 0xfffffffeU) == 4)) {
            (**(code **)*piVar6)(param_1);
          }
        }
        else if ((piVar6 != (int *)0x0) && ((piVar6[2] & 0xfffffffeU) == 0)) {
          (**(code **)*piVar6)(param_1);
        }
        local_c = 0;
        (**(code **)(*piVar7 + 4))(param_1);
      }
      else if (uVar5 == 2) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          if ((*(int *)(param_1 + 0x28) != 0) && (piVar6 != (int *)0x0)) {
            bVar9 = (piVar6[2] & 0xfffffffeU) == 2;
            goto LAB_0062e17e;
          }
        }
        else if (piVar6 != (int *)0x0) {
          bVar9 = (piVar6[2] & 0xfffffffeU) == 0;
LAB_0062e17e:
          if (bVar9) {
            (**(code **)*piVar6)(param_1);
          }
        }
        (**(code **)*piVar7)(param_1);
        local_c = 0;
        piVar6 = piVar7;
      }
    }
    if (piVar7[1] == 0) break;
  }
  if ((*(int *)(param_1 + 0x2c) != 0) || (*(int *)(param_1 + 0x28) != 0)) {
    (**(code **)*piVar6)(param_1);
  }
  if ((piVar6 != (int *)0x0) && ((piVar6[2] & 0xfffffffeU) == 4)) {
    (**(code **)*piVar6)(param_1);
  }
  return;
}


