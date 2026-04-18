// Function: FUN_004f7f20
// Address: 004f7f20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004f7f20(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  
  iVar2 = param_1[0x13];
  piVar5 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
  fVar8 = (float10)FUN_004f7e50();
  param_1[0x98] = (int)(float)fVar8;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x78))();
  iVar3 = param_1[0x14];
  if ((*(byte *)((int)param_1 + 0x416) & 0x10) != 0) {
    if ((char)param_1[0xa4] == '\0') {
      (**(code **)(*(int *)param_1[0xa5] + 0x28))(2,0);
    }
    else {
      (**(code **)(*(int *)param_1[0xa5] + 0x28))(0,2);
    }
  }
  if (piVar5 != (int *)0x0) {
    uVar6 = 0;
    do {
      if (piVar5 != (int *)param_1[0xa5]) {
        if ((*(byte *)(piVar5[0x13] + 0xf8) & 0x20) != 0) {
          if ((iVar3 != 0) || ((char)param_1[0xa4] != '\0')) {
            (**(code **)(*piVar5 + 0x28))(0,0x80);
          }
          else {
            (**(code **)(*piVar5 + 0x28))(0x80,0);
          }
        }
        iVar4 = *(int *)(iVar2 + 0x36c);
        if ((iVar4 != 0) && (uVar6 < (uint)(*(int *)(iVar2 + 0x370) - iVar4 >> 3))) {
          if ((char)param_1[0xa4] == '\0') {
            fVar1 = *(float *)(*(int *)(iVar2 + 0x36c) + 4 + uVar6 * 8);
            if (_DAT_008c41ac <= fVar1) {
              bVar7 = *(int *)(*(int *)(iVar2 + 0x36c) + uVar6 * 8) != 0;
              if (fVar1 < (float)param_1[0x98]) goto LAB_004f8007;
            }
            else {
              bVar7 = (float)param_1[0x98] <= -fVar1;
            }
joined_r0x004f8064:
            if (!bVar7) {
              (**(code **)(*piVar5 + 0x28))(0x80000,1);
              goto LAB_004f8012;
            }
          }
          else {
            bVar7 = iVar3 != 0;
            if (*(int *)(iVar4 + uVar6 * 8) == 1) goto joined_r0x004f8064;
          }
LAB_004f8007:
          (**(code **)(*piVar5 + 0x28))(1,0);
        }
      }
LAB_004f8012:
      piVar5 = (int *)piVar5[0x15];
      uVar6 = uVar6 + 1;
    } while (piVar5 != (int *)0x0);
  }
  return;
}


