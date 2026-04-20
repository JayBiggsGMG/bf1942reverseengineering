/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__list_deleterIN18@unnamed@Vars_cpp@11ConfigValueESaIS1_EE4sortISt4lessIS1_EEEvT_
 * Entry: 008c8628
 * Naming: semantic
 */


void __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE4sortISt4lessIS1_EEEvT_
               (uint *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  char cVar7;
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
  uStack0000001c = param_2;
  if (uVar1 == 2) {
    puVar2 = (undefined4 *)param_1[2];
    puVar3 = (undefined4 *)puVar2[1];
    cVar7 = FUN_005e94f8(puVar3 + 2,puVar2 + 2);
    if (cVar7 == '\0') {
      return;
    }
    uVar4 = *puVar2;
    *puVar2 = puVar2[1];
    puVar2[1] = uVar4;
    uVar4 = *puVar3;
    *puVar3 = puVar3[1];
    puVar3[1] = uVar4;
    uVar1 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = uVar1;
    return;
  }
  if (((int)uVar1 < 2) && (-1 < (int)uVar1)) {
    return;
  }
  uVar1 = uVar1 >> 1;
  uVar6 = (ulonglong)uVar1;
  puVar8 = (uint *)param_1[2];
  if (uVar6 != 0) {
    uVar9 = (uVar6 << 0x20) >> 0x23;
    if (uVar9 != 0) {
      do {
        puVar8 = *(uint **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(puVar8[1] + 4) + 4
                                                                        ) + 4) + 4) + 4) + 4) + 4);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar6 = uVar6 & 7;
      if ((uVar1 & 7) == 0) goto LAB_008c8710;
    }
    do {
      puVar8 = (uint *)puVar8[1];
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_008c8710:
  __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EEC1ERKSaIS1_E(&local_24,param_1);
  uVar5 = param_1[1];
  *(undefined4 *)(*puVar8 + 4) = *(undefined4 *)(uVar5 + 4);
  **(uint **)(uVar5 + 4) = *puVar8;
  *(uint **)(local_20 + 4) = puVar8;
  *puVar8 = local_20;
  *(uint **)(uVar5 + 4) = &local_20;
  local_24 = *param_1 - uVar1;
  *param_1 = uVar1;
  local_20 = uVar5;
  __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE4sortISt4lessIS1_EEEvT_
            (param_1,uStack0000001c);
  __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE4sortISt4lessIS1_EEEvT_
            (&local_24,uStack0000001c);
  __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE5mergeISt4lessIS1_EEEvRS3_T_
            (param_1,&local_24,uStack0000001c);
  local_2c = local_1c;
  local_28 = &local_20;
  __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EE5eraseENS3_16generic_iteratorILu7__bool80EEES5_
            (auStack_30,&local_24,&local_2c,&local_28);
  return;
}


