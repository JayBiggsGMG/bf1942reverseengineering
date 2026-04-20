/*
 * Program: BF1942_r.exe
 * Function: FUN_0081850b
 * Entry: 0081850b
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0081850b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float10 fVar6;
  char *pcVar7;
  float fVar8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_84 [128];
  
  iVar2 = (**(code **)(*DAT_00d34a3c + 0x18))(param_3);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"NoBot");
  }
  else {
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,3);
    iVar3 = FUN_0083410c();
    iVar4 = FUN_00834386();
    piVar1 = *(int **)(param_2 * 4 + iVar4);
    fVar8 = *(float *)(param_2 * 4 + iVar3);
    pcVar7 = " ";
    if (piVar1 == (int *)0x0) {
      pbVar5 = std::operator<<(local_84,"0");
      pbVar5 = std::operator<<(pbVar5,pcVar7);
    }
    else {
      fVar6 = (float10)(**(code **)(*piVar1 + 4))(iVar2);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (local_84,(float)fVar6);
      pbVar5 = std::operator<<(pbVar5,pcVar7);
    }
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar8);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(local_84,endl_exref);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_8c);
    std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_8c);
  }
  return param_1;
}


