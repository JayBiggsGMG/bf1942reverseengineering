// Function: FUN_0074fe70
// Address: 0074fe70


void __fastcall FUN_0074fe70(int *param_1)

{
  short *psVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int local_8;
  
  *param_1 = (int)&PTR_LAB_00936ba0;
  local_8 = 0;
  iVar4 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (iVar4 != -1 && -1 < iVar4 + 1) {
    puVar7 = (uint *)(param_1 + 0xb);
    do {
      uVar2 = *puVar7;
      if (uVar2 != 0xffffffff) {
        if (((uVar2 & 0xffff) == 0) ||
           (puVar8 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
           *(short *)((int)puVar8 + 6) != (short)(uVar2 >> 0x10))) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)*puVar8;
        }
        if (local_8 == param_1[2]) {
          if ((char)param_1[3] != '\0') {
            iVar4 = *DAT_00a89fb8;
            bVar3 = (**(code **)(*param_1 + 0xbc))();
            piVar5 = (int *)(**(code **)(iVar4 + 0xdc))(local_8,(bVar3 & 8) == 8);
            (**(code **)(*piVar5 + 4))(*puVar7);
          }
        }
        else {
          iVar4 = *DAT_00a89fb8;
          bVar3 = (**(code **)(*param_1 + 0xbc))();
          piVar5 = (int *)(**(code **)(iVar4 + 0xdc))(local_8,(bVar3 & 8) == 8);
          (**(code **)(*piVar5 + 8))(*puVar7,0);
        }
        if (puVar8 != (undefined4 *)0x0) {
          uVar2 = *puVar7;
          iVar4 = *DAT_00a786f0;
          uVar6 = uVar2 & 0xffff;
          if ((uVar6 != 0) && (*(short *)(iVar4 + -2 + uVar6 * 8) == (short)(uVar2 >> 0x10))) {
            psVar1 = (short *)(iVar4 + -2 + uVar6 * 8);
            *psVar1 = *psVar1 + 1;
            *(undefined4 *)(iVar4 + -8 + uVar6 * 8) = 0;
            *(undefined2 *)(iVar4 + -4 + uVar6 * 8) = 0;
            if (*(int *)(iVar4 + 0x7fffc) == 0) {
              *(uint *)(iVar4 + 0x7fff8) = uVar6;
            }
            else {
              *(short *)(iVar4 + -4 + *(int *)(iVar4 + 0x7fffc) * 8) = (short)uVar2;
            }
            *(uint *)(iVar4 + 0x7fffc) = uVar6;
          }
          (**(code **)*puVar8)(1);
        }
      }
      local_8 = local_8 + 1;
      puVar7 = puVar7 + 1;
      iVar4 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (local_8 < iVar4 + 1);
  }
  if (param_1[0x12] != 0) {
    FUN_0045bb60(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_007a4d70();
  return;
}


