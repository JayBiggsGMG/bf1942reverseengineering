// Original: vehicleOccupied
// Cleaned: vehicleOccupied
// Address: 0x0865FF60


/* dice::bf::ai::vehicleOccupied(unsigned int, int) */

undefined4 dice::bf::ai::vehicleOccupied(uint param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  AIObjectUnit *pAVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 uVar10;
  undefined1 local_14 [4];
  
  if (((param_1 & 0xffff) == 0) ||
     (iVar3 = *informationManager + (param_1 & 0xffff) * 8,
     (uint)*(ushort *)(iVar3 + -2) != param_1 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  uVar10 = 0;
  if (iVar3 != 0) {
    cVar2 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x6c))(*(int **)(iVar3 + 0x20));
    piVar1 = informationManager;
    iVar9 = iVar3;
    if (cVar2 == '\0') {
      iVar9 = (**(code **)(**(int **)(iVar3 + 0x20) + 0x8c))(*(int **)(iVar3 + 0x20));
      if (iVar9 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x8c))(*(int **)(iVar3 + 0x20));
        uVar7 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2);
      }
      if (((uVar7 & 0xffff) == 0) ||
         (iVar9 = *piVar1 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar7 >> 0x10)) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(iVar9 + -8);
      }
    }
    iVar4 = 0;
    if (iVar9 != -0x24) {
      iVar4 = *(int *)(iVar9 + 0x30);
    }
    uVar10 = 0;
    if (iVar4 != 0) {
      piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
      pAVar5 = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3,iVar3,iVar3);
      cVar2 = AIObjectUnit::isOccupied(pAVar5);
      piVar1 = informationManager;
      uVar10 = 1;
      if (cVar2 == '\0') {
        piVar6 = (int *)(**(code **)(**(int **)(iVar9 + 0x20) + 0x80))
                                  (*(undefined4 *)(iVar9 + 0x20),local_14,extraout_ECX,extraout_ECX)
        ;
        if (piVar6 == (int *)0x0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2,piVar6,piVar6);
        }
        iVar3 = *piVar1;
        if (((uVar7 & 0xffff) == 0) ||
           (iVar3 = iVar3 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar7 >> 0x10)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + -8);
        }
        while (iVar4 != 0) {
          iVar8 = 0;
          if (iVar4 != -0x24) {
            iVar8 = *(int *)(iVar4 + 0x30);
          }
          if (iVar8 != 0) {
            piVar1 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
            pAVar5 = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3,iVar4,iVar4);
            cVar2 = AIObjectUnit::isOccupied(pAVar5);
            iVar3 = extraout_ECX_00;
            if (cVar2 != '\0') {
              return 1;
            }
          }
          piVar1 = informationManager;
          piVar6 = (int *)(**(code **)(**(int **)(iVar9 + 0x20) + 0x78))
                                    (*(undefined4 *)(iVar9 + 0x20),local_14,iVar3,iVar3);
          if (piVar6 == (int *)0x0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2,piVar6,piVar6);
          }
          iVar3 = *piVar1;
          if (((uVar7 & 0xffff) == 0) ||
             (iVar3 = iVar3 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar7 >> 0x10))
          {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(iVar3 + -8);
          }
        }
        uVar10 = 0;
      }
    }
  }
  return uVar10;
}

