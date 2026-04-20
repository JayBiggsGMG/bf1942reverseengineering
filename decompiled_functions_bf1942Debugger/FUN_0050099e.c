/*
 * Program: BF1942_r.exe
 * Function: FUN_0050099e
 * Entry: 0050099e
 * Naming: address-based
 */


undefined4 FUN_0050099e(int *param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  char *pcVar7;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [20];
  undefined4 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_ECX;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc,2);
  pcVar7 = " ";
  p_Var8 = endl_exref;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(in_ECX + -0x20) + 0x14))();
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,
                           "Object.create ");
  pbVar3 = std::operator<<(pbVar3,pbVar2);
  pbVar3 = std::operator<<(pbVar3,pcVar7);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var8);
  piVar6 = (int *)(in_ECX + -0x6c);
  iVar4 = (**(code **)(*piVar6 + 0x2c))();
  if (*(int *)(iVar4 + 0x14) != 0) {
    p_Var8 = endl_exref;
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar6 + 0x2c))();
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,
                             "Object.name ");
    pbVar3 = std::operator<<(pbVar3,pbVar2);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var8);
  }
  p_Var8 = endl_exref;
  (**(code **)(*piVar6 + 0x34))();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,
                  "Object.absolutePosition ");
  pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var8);
  (**(code **)(*piVar6 + 0x3c))();
  puVar5 = (undefined4 *)FUN_004dd0d2();
  local_20 = *puVar5;
  uStack_1c = puVar5[1];
  uStack_18 = puVar5[2];
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  cVar1 = thunk_FUN_0046e1a8(&local_14);
  if (cVar1 == '\0') {
    p_Var8 = endl_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,
                    "Object.rotation ");
    pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var8);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_bc);
  iVar4 = *param_1;
  pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_3c);
  (**(code **)(iVar4 + 0x10))(pcVar7,local_28);
  if (*(int *)(local_8 + -0x10) != 0) {
    piVar6 = (int *)FUN_00500691(0x3709a4ff);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0xc))(param_1);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_bc);
  return 1;
}


