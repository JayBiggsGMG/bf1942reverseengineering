/*
 * Program: BF1942_r.exe
 * Function: FUN_00818172
 * Entry: 00818172
 * Naming: address-based
 */


undefined4 FUN_00818172(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  char *pcVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [128]
  ;
  
  piVar1 = DAT_00d34a3c;
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84,2);
  uVar7 = 0;
  iVar2 = (**(code **)(*piVar1 + 4))();
  if (iVar2 != 0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x18))(uVar7);
      if (piVar3 != (int *)0x0) {
        p_Var9 = endl_exref;
        (**(code **)(*piVar3 + 0xb0))();
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00833564();
        pcVar8 = " ";
        uVar5 = (**(code **)(*piVar3 + 0xdc))();
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)local_84,uVar5);
        pbVar6 = std::operator<<(pbVar6,pcVar8);
        pbVar6 = std::operator<<(pbVar6,pbVar4);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,p_Var9);
      }
      uVar7 = uVar7 + 1;
      uVar5 = (**(code **)(*piVar1 + 4))();
    } while (uVar7 < uVar5);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_84);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_84);
  return param_1;
}


