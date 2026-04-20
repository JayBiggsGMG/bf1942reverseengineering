/*
 * Program: BF1942_r.exe
 * Function: FUN_007ac000
 * Entry: 007ac000
 * Naming: address-based
 */


void FUN_007ac000(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int in_ECX;
  float10 fVar9;
  float fVar10;
  int iVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [32];
  int *local_20;
  int *local_1c;
  float local_14;
  float local_10;
  int *local_c;
  int local_8;
  
  piVar2 = param_1;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x18))(param_1);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(param_1);
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 8))(0xc4c5);
  if (piVar5 == (int *)0x0) {
    return;
  }
  cVar3 = (**(code **)(*piVar5 + 0x60))();
  if (cVar3 != '\0') {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 0x18))(param_1);
  }
  uVar6 = (**(code **)(*piVar5 + 0x58))();
  FUN_004d7baa(uVar6);
  if ((local_20 == (int *)0x0) ||
     (local_14 = (float)((int)local_1c - (int)local_20 >> 2), local_14 == 0.0)) goto LAB_007ac272;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  local_c = local_20;
  local_8 = 1;
  while ((piVar5 = local_c, local_c != local_1c && (local_8 != 3))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    iVar1 = *piVar5;
    if ((iVar1 == 0) || (iVar7 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(), iVar7 != 0x9494))
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    else {
      piVar5 = *(int **)(iVar1 + 0x4c);
      pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar5 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_40,pbVar8);
      bVar4 = std::operator==(local_5c,local_40);
      if (!bVar4) {
        uVar6 = *(undefined4 *)(iVar1 + 0x264);
        iVar7 = piVar5[0xea];
        iVar11 = local_8;
        fVar9 = (float10)FUN_005b0ca9(iVar7,uVar6,local_8);
        fVar10 = (float)fVar9;
        fVar9 = (float10)FUN_005b0c36(fVar10);
        FUN_007abc15(iVar1,(float)fVar9,fVar10,iVar7,uVar6,iVar11);
        local_10 = *(float *)(*(int *)(in_ECX + 0xc) + 0x3c);
        fVar9 = (float10)FUN_005b096e();
        *(float *)(*(int *)(in_ECX + 0xc) + 0x34) = (float)(fVar9 * (float10)local_10);
        local_14 = *(float *)(*(int *)(in_ECX + 0xc) + 0x40);
        fVar9 = (float10)FUN_005b0975();
        iVar7 = *(int *)(in_ECX + 0xc);
        *(float *)(iVar7 + 0x38) = (float)(fVar9 * (float10)local_14);
        FUN_007bda75(iVar1,CONCAT31((int3)((uint)iVar7 >> 8),local_8 == 1));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  (local_5c,local_40);
        local_8 = local_8 + 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    local_c = local_c + 1;
  }
  if (*(int *)(in_ECX + 0x24) == param_1[0x12]) {
LAB_007ac228:
    if (*(int *)(in_ECX + 0x20) == 0) {
LAB_007ac265:
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    else {
      fVar9 = (float10)FUN_005ff177();
      param_1 = (int *)(float)fVar9;
      cVar3 = FUN_005ff270();
      if (cVar3 != '\0') {
        param_1 = (int *)(1.0 - (float)param_1);
      }
      uVar6 = FUN_005ff291(param_1);
      FUN_007be1a9(uVar6,param_1);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
    if ((iVar1 != 0) && (iVar1 < 4)) {
      if (*(int *)(in_ECX + 0x24) == param_1[0x12]) goto LAB_007ac228;
      goto LAB_007ac265;
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(int *)(in_ECX + 0x24) = param_1[0x12];
    FUN_007abf3b();
    if ((param_1 != (int *)0x0) && (cVar3 = FUN_005ff23c(), cVar3 != '\0')) {
      fVar9 = (float10)FUN_005ff177();
      param_1 = (int *)(float)fVar9;
      cVar3 = FUN_005ff270();
      if (cVar3 != '\0') {
        param_1 = (int *)(1.0 - (float)param_1);
      }
      uVar6 = FUN_005ff291(param_1);
      FUN_007be1a9(uVar6,param_1);
      *(int **)(in_ECX + 0x20) = piVar2;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
LAB_007ac272:
  thunk_FUN_0042cf41();
  return;
}


