// Function: FUN_0072dfc0
// Address: 0072dfc0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0072dfc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  float10 fVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  char *pcVar7;
  float fVar8;
  basic_ostream<char,struct_std::char_traits<char>_> abStack_84 [132];
  
  iVar2 = (**(code **)(*DAT_00a897d4 + 0x18))(param_3);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (unaff_retaddr,"NoBot");
    return unaff_retaddr;
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff74,3);
  iVar3 = FUN_00796940();
  iVar4 = FUN_007427f0();
  piVar1 = *(int **)(iVar4 + param_1 * 4);
  fVar8 = *(float *)(iVar3 + param_1 * 4);
  pcVar7 = " ";
  if (piVar1 == (int *)0x0) {
    pbVar5 = std::operator<<(abStack_84,"0");
    pbVar5 = std::operator<<(pbVar5,pcVar7);
  }
  else {
    fVar6 = (float10)(**(code **)(*piVar1 + 4))(iVar2);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (abStack_84,(float)fVar6);
    pbVar5 = std::operator<<(pbVar5,pcVar7);
  }
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(abStack_84,endl_exref);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff74);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&stack0xffffff74);
  return unaff_retaddr;
}


