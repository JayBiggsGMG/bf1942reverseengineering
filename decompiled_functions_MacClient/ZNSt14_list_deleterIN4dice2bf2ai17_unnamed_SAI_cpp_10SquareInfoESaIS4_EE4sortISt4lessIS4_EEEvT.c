/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN4dice2bf2ai17@unnamed@SAI_cpp@10SquareInfoESaIS4_EE4sortISt4lessIS4_EEEvT_
 * Entry: 008d3fc8
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE4sortISt4lessIS4_EEEvT_
               (uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong uVar9;
  undefined4 uStack0000001c;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  uint *local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  
  uVar1 = *param_1;
  if (uVar1 == 2) {
    piVar2 = (int *)param_1[2];
    puVar3 = (undefined4 *)piVar2[1];
    if ((float)piVar2[3] <= (float)puVar3[3]) {
      return;
    }
    iVar4 = *piVar2;
    *piVar2 = (int)puVar3;
    piVar2[1] = iVar4;
    uVar5 = *puVar3;
    *puVar3 = puVar3[1];
    puVar3[1] = uVar5;
    uVar1 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = uVar1;
    return;
  }
  if (((int)uVar1 < 2) && (-1 < (int)uVar1)) {
    return;
  }
  uVar1 = uVar1 >> 1;
  uVar7 = (ulonglong)uVar1;
  puVar8 = (uint *)param_1[2];
  if (uVar7 != 0) {
    uVar9 = (uVar7 << 0x20) >> 0x23;
    if (uVar9 != 0) {
      do {
        puVar8 = *(uint **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(puVar8[1] + 4) + 4
                                                                        ) + 4) + 4) + 4) + 4) + 4);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar7 = uVar7 & 7;
      if ((uVar1 & 7) == 0) goto LAB_008d40a8;
    }
    do {
      puVar8 = (uint *)puVar8[1];
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
LAB_008d40a8:
  uStack0000001c = param_2;
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EEC1ERKSaIS4_E
            (&local_24,param_1);
  uVar6 = param_1[1];
  *(undefined4 *)(*puVar8 + 4) = *(undefined4 *)(uVar6 + 4);
  **(uint **)(uVar6 + 4) = *puVar8;
  *(uint **)(local_20 + 4) = puVar8;
  *puVar8 = local_20;
  *(uint **)(uVar6 + 4) = &local_20;
  local_24 = *param_1 - uVar1;
  *param_1 = uVar1;
  local_20 = uVar6;
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE4sortISt4lessIS4_EEEvT_
            (param_1,uStack0000001c);
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE4sortISt4lessIS4_EEEvT_
            (&local_24,uStack0000001c);
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5mergeISt4lessIS4_EEEvRS6_T_
            (param_1,&local_24,uStack0000001c);
  local_2c = local_1c;
  local_28 = &local_20;
  __ZNSt14__list_deleterIN4dice2bf2ai17_unnamed_SAI_cpp_10SquareInfoESaIS4_EE5eraseENS6_16generic_iteratorILu7__bool80EEES8_
            (auStack_30,&local_24,&local_2c,&local_28);
  return;
}


