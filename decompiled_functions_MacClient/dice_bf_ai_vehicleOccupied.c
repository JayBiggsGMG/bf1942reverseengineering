/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::vehicleOccupied
 * Entry: 0060aed0
 * Naming: semantic
 */


/* dice::bf::ai::vehicleOccupied(unsigned int, int) */

undefined8 dice::bf::ai::vehicleOccupied(uint param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar7;
  int iVar4;
  AIObjectUnit *pAVar5;
  int *piVar6;
  ulonglong uVar8;
  undefined1 auStack_20 [32];
  
  if (((param_1 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*informationManager + ((param_1 & 0xffff) - 1) * 8),
     param_1 >> 0x10 != (uint)*(ushort *)(puVar1 + 1))) {
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)*puVar1;
  }
  if (uVar8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = (int)uVar8;
    cVar7 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x6c))();
    if (cVar7 == '\0') {
      iVar4 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x8c))();
      if (iVar4 == 0) {
        uVar8 = 0xffffffffffffffff;
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)(iVar2 + 0x20) + 0x8c))();
        uVar8 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2);
      }
      if (((uVar8 & 0xffff) == 0) ||
         (puVar1 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
        uVar8 = 0;
      }
      else {
        uVar8 = (ulonglong)*puVar1;
      }
    }
    iVar2 = (int)uVar8;
    if (uVar8 == 0xffffffffffffffdc) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar2 + 0x30);
    }
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      piVar6 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
      pAVar5 = (AIObjectUnit *)(**(code **)(*piVar6 + 0x98))(piVar6,3);
      cVar7 = AIObjectUnit::isOccupied(pAVar5);
      if (cVar7 == '\0') {
        piVar6 = (int *)(**(code **)(**(int **)(iVar2 + 0x20) + 0x80))
                                  (*(int **)(iVar2 + 0x20),auStack_20);
        if (piVar6 == (int *)0x0) {
          uVar8 = 0xffffffffffffffff;
        }
        else {
          uVar8 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2);
        }
        if (((uVar8 & 0xffff) == 0) ||
           (puVar1 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
          uVar8 = 0;
        }
        else {
          uVar8 = (ulonglong)*puVar1;
        }
        while (uVar8 != 0) {
          if (uVar8 == 0xffffffffffffffdc) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)((int)uVar8 + 0x30);
          }
          if (iVar4 != 0) {
            piVar6 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
            pAVar5 = (AIObjectUnit *)(**(code **)(*piVar6 + 0x98))(piVar6,3);
            cVar7 = AIObjectUnit::isOccupied(pAVar5);
            if (cVar7 != '\0') {
              return 1;
            }
          }
          piVar6 = (int *)(**(code **)(**(int **)(iVar2 + 0x20) + 0x78))
                                    (*(int **)(iVar2 + 0x20),auStack_20);
          if (piVar6 == (int *)0x0) {
            uVar8 = 0xffffffffffffffff;
          }
          else {
            uVar8 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2);
          }
          if (((uVar8 & 0xffff) == 0) ||
             (puVar1 = (uint *)(*informationManager +
                               (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
            uVar8 = 0;
          }
          else {
            uVar8 = (ulonglong)*puVar1;
          }
        }
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


