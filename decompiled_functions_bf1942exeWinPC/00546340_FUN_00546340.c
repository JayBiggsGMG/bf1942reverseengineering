// Function: FUN_00546340
// Address: 00546340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall
FUN_00546340(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float unaff_EBX;
  float unaff_EBP;
  int *piVar10;
  float10 fVar11;
  char *pcVar12;
  int *piStack_20;
  char acStack_8 [4];
  undefined4 *puStack_4;
  
  FUN_006168e0();
  cVar3 = FUN_00616d10();
  if (cVar3 != '\0') {
    return (int *)0x0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar5 = (**(code **)(*DAT_0097d764 + 0x74))();
  if (*(int *)(iVar5 + 4) != 0) {
    FUN_0045bb60(*(int *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  FUN_005093c0(0x400);
  std::numeric_limits<float>::max();
  pcVar12 = acStack_8;
  (**(code **)(*DAT_0097d764 + 0x38))(param_1,param_3,iVar5);
  piVar10 = *(int **)(iVar5 + 4);
  if (piVar10 != *(int **)(iVar5 + 8)) {
    do {
      iVar6 = (**(code **)(*(int *)*piVar10 + 8))(DAT_008dcbac);
      if ((((iVar6 != 0) &&
           (iVar7 = (**(code **)(**(int **)(*piVar10 + 0x4c) + 0xc))(), iVar7 == DAT_008dccbc)) &&
          (piVar8 = (int *)(**(code **)(*(int *)(iVar6 + -0x11c) + 0xdc))(), piVar8 != (int *)0x0))
         && (iVar6 = (**(code **)(*piVar8 + 8))(DAT_008dcbc4), iVar6 != 0)) {
        cVar3 = (**(code **)(*piVar8 + 0x14))();
        if (cVar3 == '\0') {
          piVar9 = (int *)FUN_00484900();
          if ((piVar9 == (int *)0x0) || (cVar3 = (**(code **)(*piVar9 + 200))(), cVar3 == '\0')) {
            (**(code **)(*(int *)*piVar10 + 0x34))();
            FUN_00468f40();
            iVar6 = FUN_00804af0();
            fVar1 = (float)iVar6 * _DAT_008c409c;
            fVar2 = param_2;
            if (acStack_8[0] != '\0') {
              if (acStack_8[0] != '\x01') goto LAB_00546570;
              fVar2 = *(float *)(*(int *)(*piVar10 + 0x4c) + 0x1e4);
            }
            if ((((fVar1 < fVar2) && (fVar1 <= param_2 * param_2)) &&
                (fVar1 < unaff_EBX != (fVar1 == unaff_EBX))) &&
               ((fVar1 != unaff_EBX || ((char)((uint)pcVar12 >> 0x18) == '\0')))) {
              FUN_00406820();
              FUN_00508de0();
              piVar9 = (int *)FUN_00406840();
              iVar6 = (**(code **)(*piVar9 + 0x74))();
              if ((iVar6 == 0x47c35000) || (iVar6 = (**(code **)(*piVar9 + 0x74))(), iVar6 == 0)) {
                bVar4 = (**(code **)(*(int *)piVar8[-0x34] + 0x20))();
                pcVar12 = (char *)((bVar4 & 1) << 0x18);
                unaff_EBX = fVar1;
                piStack_20 = piVar8;
              }
            }
          }
        }
        else if ((puStack_4 != (undefined4 *)0x0) &&
                ((piVar9 = (int *)FUN_00484900(), piVar9 == (int *)0x0 ||
                 (cVar3 = (**(code **)(*piVar9 + 200))(), cVar3 == '\0')))) {
          (**(code **)(*(int *)*piVar10 + 0x34))();
          fVar11 = (float10)FUN_00468f40();
          fVar1 = (float)fVar11;
          if (((acStack_8[0] == '\0') ||
              ((acStack_8[0] == '\x01' && (fVar1 < *(float *)(*(int *)(*piVar10 + 0x4c) + 0x1e4)))))
             && ((fVar1 <= param_2 * param_2 && (fVar1 < unaff_EBP)))) {
            *puStack_4 = piVar8;
            unaff_EBP = fVar1;
          }
        }
      }
LAB_00546570:
      piVar10 = piVar10 + 1;
    } while (piVar10 != *(int **)(iVar5 + 8));
  }
  return piStack_20;
}


