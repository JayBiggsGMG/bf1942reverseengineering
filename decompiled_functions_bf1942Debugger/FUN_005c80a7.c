/*
 * Program: BF1942_r.exe
 * Function: FUN_005c80a7
 * Entry: 005c80a7
 * Naming: address-based
 */


undefined1 FUN_005c80a7(int *param_1)

{
  int iVar1;
  char cVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint uVar4;
  char *pcVar5;
  int in_ECX;
  int iVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
  local_154 [128];
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [128]
  ;
  int local_54 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  char local_5;
  
  cVar2 = FUN_005c3dcd(param_1);
  uVar7 = 0;
  if (cVar2 != '\0') {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_154,2)
    ;
    if (*(int *)(in_ECX + 0x248) != 0) {
      pbVar11 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (in_ECX + 0x25c);
      p_Var12 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_154,
                               "ObjectTemplate.createSkeleton ");
      pbVar3 = std::operator<<(pbVar3,pbVar11);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var12);
    }
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    cVar2 = FUN_005c6eb0(&local_18);
    if (cVar2 == '\0') {
      p_Var12 = endl_exref;
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_154,
                      "ObjectTemplate.setAnimatedTextureSpeed ");
      pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var12);
    }
    local_5 = '\0';
    if (*(int *)(in_ECX + 0x1ec) != *(int *)(in_ECX + 0x1f0)) {
      local_5 = '\x01';
      p_Var12 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_154,
                               "rem -------------------------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var12);
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                (local_154);
      iVar1 = *param_1;
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_34);
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_34);
      (**(code **)(iVar1 + 0x10))(pcVar5,uVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    }
    puVar8 = *(undefined4 **)(in_ECX + 0x1ec);
    local_10 = 0;
    for (; local_14 = puVar8, puVar8 != *(undefined4 **)(in_ECX + 0x1f0); puVar8 = puVar8 + 1) {
      cVar2 = (**(code **)(*(int *)(in_ECX + -4) + 0x78))(*puVar8,param_1);
      if (cVar2 == '\0') {
        uVar7 = 0;
        goto LAB_005c8348;
      }
      for (local_c = *(int **)(in_ECX + 0x230); iVar1 = local_10,
          local_c != *(int **)(in_ECX + 0x234); local_c = local_c + 8) {
        piVar9 = local_c;
        piVar10 = local_54;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar10 = *piVar9;
          piVar9 = piVar9 + 1;
          piVar10 = piVar10 + 1;
        }
        if (iVar1 == local_54[0]) {
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_d4,2);
          p_Var12 = endl_exref;
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_d4,
                          "ObjectTemplate.useAsBone ");
          pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var12);
          p_Var12 = endl_exref;
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_d4,
                          "ObjectTemplate.setBoneOriginOffset ");
          pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var12);
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_d4);
          iVar1 = *param_1;
          uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::length(local_34);
          pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_34);
          (**(code **)(iVar1 + 0x10))(pcVar5,uVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          _vbase_destructor_(local_d4);
        }
        puVar8 = local_14;
      }
      local_10 = local_10 + 1;
    }
    if (local_5 != '\0') {
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d4,2);
      p_Var12 = endl_exref;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_d4,
                               "rem -------------------------------------");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var12);
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                (local_d4);
      iVar1 = *param_1;
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              length(local_34);
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_34);
      (**(code **)(iVar1 + 0x10))(pcVar5,uVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_d4);
    }
    uVar7 = 1;
LAB_005c8348:
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_154);
  }
  return uVar7;
}


