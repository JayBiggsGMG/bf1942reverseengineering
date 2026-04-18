// Function: FUN_0071d9a0
// Address: 0071d9a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0071d9a0(undefined4 *param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 local_40 [48];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00741f80(local_40);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  cVar2 = FUN_00741fe0();
  if (cVar2 != '\0') {
    piVar3 = (int *)FUN_00742050();
    FUN_00741f80(local_40);
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
    if (piVar3 != (int *)0x0) {
      iVar1 = *piVar3;
      uVar4 = FUN_007420a0();
      uVar5 = (**(code **)(iVar1 + 0x54))(uVar4);
      if (((((uVar5 & 0xffff) != 0) &&
           (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
           *(short *)((int)piVar3 + 6) == (short)(uVar5 >> 0x10))) && (iVar1 = *piVar3, iVar1 != 0))
         && ((*(uint *)(iVar1 + 0x10) >> 2 & 1) != 0)) {
        if (iVar1 == -0x24) {
          fVar6 = (float10)(**(code **)(_DAT_00000000 + 0x18))();
        }
        else {
          fVar6 = (float10)(**(code **)(**(int **)(iVar1 + 0x2c) + 0x18))();
        }
        goto LAB_0071da73;
      }
    }
  }
  fVar6 = (float10)0.0;
LAB_0071da73:
  param_1[4] = (float)(fVar6 * (float10)param_3 + (float10)param_2);
  fVar6 = (float10)FUN_00742070();
  param_1[4] = (float)(fVar6 * (float10)(float)param_1[4]);
  return;
}


