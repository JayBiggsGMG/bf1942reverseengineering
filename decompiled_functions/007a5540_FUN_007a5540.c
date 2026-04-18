// Function: FUN_007a5540
// Address: 007a5540


void __thiscall FUN_007a5540(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar6 = param_1[2];
  if (iVar6 == param_2) {
    return;
  }
  uVar7 = param_1[iVar6 + 0xb] & 0xffff;
  if (((uVar7 != 0) &&
      (piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar7 * 8),
      *(short *)((int)piVar1 + 6) == (short)((uint)param_1[iVar6 + 0xb] >> 0x10))) &&
     (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar1 + 4))();
    if (iVar4 == 0) {
      uVar7 = param_1[iVar6 + 0xb] & 0xffff;
      if ((uVar7 == 0) ||
         (puVar5 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar7 * 8),
         *(short *)((int)puVar5 + 6) != (short)((uint)param_1[iVar6 + 0xb] >> 0x10))) {
        uVar8 = 0;
      }
      else {
        uVar8 = *puVar5;
      }
      uVar7 = param_1[param_2 + 0xb];
      if (uVar7 == 0xffffffff) {
        iVar4 = FUN_00750630(uVar8);
        param_1[param_2 + 0xb] = iVar4;
      }
      else {
        if ((((uVar7 & 0xffff) != 0) &&
            (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar7 & 0xffff) * 8),
            *(short *)((int)piVar1 + 6) == (short)(uVar7 >> 0x10))) &&
           (puVar5 = (undefined4 *)*piVar1, puVar5 != (undefined4 *)0x0)) {
          (**(code **)*puVar5)(1);
        }
        uVar7 = param_1[param_2 + 0xb] & 0xffff;
        if ((uVar7 != 0) &&
           (puVar5 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar7 * 8),
           *(short *)((int)puVar5 + 6) == (short)((uint)param_1[param_2 + 0xb] >> 0x10))) {
          *puVar5 = uVar8;
        }
      }
      cVar2 = (**(code **)(*param_1 + 0x68))();
      if (cVar2 != '\0') {
        iVar4 = *DAT_00a89fb8;
        bVar3 = (**(code **)(*param_1 + 0xbc))();
        puVar5 = (undefined4 *)(**(code **)(iVar4 + 0xdc))(param_2,(bVar3 & 8) == 8);
        (**(code **)*puVar5)(param_1[param_2 + 0xb]);
        *(undefined1 *)(param_1 + 3) = 1;
      }
      uVar7 = param_1[iVar6 + 0xb] & 0xffff;
      if ((uVar7 != 0) &&
         (puVar5 = (undefined4 *)(*DAT_00a786f0 + -8 + uVar7 * 8),
         *(short *)((int)puVar5 + 6) == (short)((uint)param_1[iVar6 + 0xb] >> 0x10))) {
        *puVar5 = 0;
      }
      param_1[2] = param_2;
      (**(code **)(*param_1 + 0x50))(iVar6);
      goto LAB_007a56eb;
    }
    if ((iVar4 < 1) || (3 < iVar4)) goto LAB_007a56eb;
  }
  if (param_1[param_2 + 0xb] != -1) {
    puVar5 = (undefined4 *)FUN_0071d970(param_1[param_2 + 0xb]);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    FUN_007a50f0(param_1[param_2 + 0xb],0);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  param_1[2] = param_2;
  (**(code **)(*param_1 + 0x50))(param_2);
LAB_007a56eb:
  iVar6 = (**(code **)(*param_1 + 0x94))(3);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x14) = 0xc47a0000;
  }
  return;
}


