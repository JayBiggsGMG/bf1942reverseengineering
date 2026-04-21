// Function: FUN_0044dee0
// Address: 0044dee0


/* WARNING: Removing unreachable block (ram,0x0044df08) */
/* WARNING: Removing unreachable block (ram,0x0044df10) */
/* WARNING: Removing unreachable block (ram,0x0044df19) */
/* WARNING: Removing unreachable block (ram,0x0044dfe4) */

undefined4 __thiscall
FUN_0044dee0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_78 [12];
  undefined4 uStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78,param_2);
  iVar3 = FUN_00447980();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  iVar5 = 0;
  for (uVar6 = 0;
      (iVar1 = *(int *)(iVar3 + 0xac), iVar1 != 0 &&
      (uVar6 < (uint)((*(int *)(iVar3 + 0xb0) - iVar1) / 0x1c))); uVar6 = uVar6 + 1) {
    uStack_6c = 0x44df8c;
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_1c,(char *)(iVar1 + iVar5));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    cVar2 = (**(code **)(*DAT_009a2380 + 0x10))();
    if (cVar2 != '\0') goto LAB_0044dfd2;
    iVar5 = iVar5 + 0x1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_1 + 0x8f8));
LAB_0044dfd2:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return 1;
}


