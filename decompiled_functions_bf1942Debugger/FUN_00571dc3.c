/*
 * Program: BF1942_r.exe
 * Function: FUN_00571dc3
 * Entry: 00571dc3
 * Naming: address-based
 */


int * FUN_00571dc3(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  piVar3 = param_1;
  in_ECX[1] = param_1[1];
  if (*in_ECX != 0) {
    FUN_00568a20();
  }
  iVar8 = param_1[1];
  pvVar4 = (void *)FUN_005689ef();
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar4,0xe8,iVar8,FUN_006ad5e3);
  }
  iVar8 = 0;
  *in_ECX = (int)pvVar4;
  piVar1 = param_1 + 1;
  param_1 = (int *)0x0;
  if (0 < *piVar1) {
    do {
      puVar5 = (undefined4 *)(*in_ECX + iVar8);
      puVar9 = (undefined4 *)(*piVar3 + iVar8);
      puVar10 = puVar5;
      for (iVar6 = 0x3a; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar5[1] = 0;
      iVar6 = *piVar3;
      iVar2 = *(int *)(iVar8 + 4 + iVar6);
      if ((iVar2 != 0) && (iVar7 = 0, 0 < piVar3[1])) {
        do {
          if (iVar2 == iVar6) {
            puVar5[1] = iVar7 * 0xe8 + *in_ECX;
            break;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 0xe8;
        } while (iVar7 < piVar3[1]);
      }
      param_1 = (int *)((int)param_1 + 1);
      iVar8 = iVar8 + 0xe8;
    } while ((int)param_1 < piVar3[1]);
  }
  FUN_00571c0a(piVar3 + 6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (piVar3 + 10));
  in_ECX[0x11] = piVar3[0x11];
  return in_ECX;
}


