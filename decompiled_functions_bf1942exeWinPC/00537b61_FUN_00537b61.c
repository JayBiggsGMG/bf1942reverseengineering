// Function: FUN_00537b61
// Address: 00537b61


undefined4 FUN_00537b61(void)

{
  float *pfVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  uint uVar6;
  int unaff_EBP;
  int *in_stack_000000a4;
  float fVar7;
  char cVar8;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var9;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020,2);
  fVar7 = *(float *)(unaff_EBP + 0x20c);
  p_Var9 = endl_exref;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000020,
                           "ObjectTemplate.triggerRadius ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var9);
  for (uVar6 = 0;
      (iVar2 = *(int *)(unaff_EBP + 0x200), iVar2 != 0 &&
      (uVar6 < (uint)(*(int *)(unaff_EBP + 0x204) - iVar2 >> 3))); uVar6 = uVar6 + 1) {
    pfVar1 = (float *)(iVar2 + uVar6 * 8);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)&stack0x00000020,
                             "ObjectTemplate.addLinePoint ");
    cVar8 = '/';
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,*pfVar1);
    std::operator<<(pbVar4,cVar8);
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,pfVar1[1]);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,endl_exref);
  }
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  iVar2 = *in_stack_000000a4;
  uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  (**(code **)(iVar2 + 0x10))(pcVar5,uVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffffc);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)&stack0x00000018);
  return 1;
}


