/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::makePath
 * Entry: 0064a714
 * Naming: semantic
 */


/* dice::bf::ai::AStar::makePath(dice::ref2::WrappedArray<dice::bf::ai::MapPos>&, int, int*) */

void __thiscall
dice::bf::ai::AStar::makePath(AStar *this,WrappedArray *param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  longlong lVar5;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  
  puVar4 = *(undefined4 **)(this + 0x58);
  lVar9 = 0;
  puVar6 = puVar4;
  while( true ) {
    if (puVar6 == (undefined4 *)0x0) break;
    puVar6 = (undefined4 *)puVar6[0xb];
    lVar9 = lVar9 + 1;
  }
  lVar5 = 0;
  uVar2 = *(uint *)param_1;
  lVar7 = (ulonglong)*(uint *)(param_1 + 8) - (ulonglong)*(uint *)(param_1 + 4);
  if (lVar7 < 0) {
    lVar7 = (ulonglong)uVar2 - (lVar7 - (longlong)((int)lVar7 / (int)uVar2) * (longlong)(int)uVar2);
  }
  else {
    lVar7 = lVar7 - (longlong)((int)lVar7 / (int)uVar2) * (longlong)(int)uVar2;
  }
  lVar7 = (ulonglong)*(uint *)param_1 - (lVar9 + lVar7);
  if (0 < lVar7) {
    lVar7 = 0;
  }
  lVar9 = (ulonglong)*(uint *)(param_1 + 8) + lVar7 + lVar9;
  iVar8 = (int)lVar9;
  *(int *)(param_1 + 8) = iVar8;
  iVar3 = *(int *)param_1;
  if (lVar9 < 0) {
    iVar3 = iVar3 - (iVar8 - (iVar8 / iVar3) * iVar3);
  }
  else {
    iVar3 = iVar8 - (iVar8 / iVar3) * iVar3;
  }
  bVar1 = param_3 != (int *)0x0;
  *(int *)(param_1 + 8) = iVar3;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) break;
    param_3 = param_3 + 1;
    lVar5 = lVar5 + 1;
    if (bVar1) {
      *param_3 = puVar4[3];
    }
    uVar2 = *(uint *)param_1;
    lVar9 = (ulonglong)*(uint *)(param_1 + 8) - (ulonglong)*(uint *)(param_1 + 4);
    if (lVar9 < 0) {
      lVar9 = (ulonglong)uVar2 -
              (lVar9 - (longlong)((int)lVar9 / (int)uVar2) * (longlong)(int)uVar2);
    }
    else {
      lVar9 = lVar9 - (longlong)((int)lVar9 / (int)uVar2) * (longlong)(int)uVar2;
    }
    iVar3 = *(int *)param_1;
    if ((int)(lVar9 - lVar5) < iVar3) {
      uVar2 = *(uint *)(param_1 + 4);
      lVar9 = (ulonglong)uVar2 + (lVar9 - lVar5);
      iVar8 = (int)lVar9;
      if (lVar9 < 0) {
        iVar3 = iVar3 - (iVar8 - (iVar8 / iVar3) * iVar3);
      }
      else {
        iVar3 = iVar8 - (iVar8 / iVar3) * iVar3;
      }
      iVar8 = *(int *)(param_1 + 8);
      if (iVar8 < (int)uVar2) {
        if (iVar3 < (int)uVar2) {
          if (iVar3 < iVar8) {
            puVar6 = (undefined4 *)(iVar3 * 0xc + *(int *)(param_1 + 0xc));
            *puVar6 = *puVar4;
            puVar6[1] = puVar4[1];
            puVar6[2] = puVar4[2];
          }
        }
        else {
          puVar6 = (undefined4 *)(iVar3 * 0xc + *(int *)(param_1 + 0xc));
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
      }
      else if (((int)uVar2 <= iVar3) && (iVar3 < iVar8)) {
        puVar6 = (undefined4 *)(iVar3 * 0xc + *(int *)(param_1 + 0xc));
        *puVar6 = *puVar4;
        puVar6[1] = puVar4[1];
        puVar6[2] = puVar4[2];
      }
    }
    puVar4 = (undefined4 *)puVar4[0xb];
  }
  return;
}


