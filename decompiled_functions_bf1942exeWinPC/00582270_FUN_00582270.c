// Function: FUN_00582270
// Address: 00582270


void __fastcall FUN_00582270(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(&DAT_009a2320 + *param_1 * 4) == 0) goto LAB_00582391;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 1);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,'\\',*(uint *)npos_exref);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (this,(uint)local_38,uVar3 + 1);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,'\\',uVar3 - 1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (this,(uint)local_54,uVar3 + 1);
  iVar1 = *param_1;
  if ((&DAT_00959570)[iVar1] == '\0') {
LAB_00582310:
    iVar1 = *param_1;
    if ((&DAT_00959570)[iVar1] == '\0') {
      uVar3 = FUN_00502e60();
      cVar2 = FUN_0061ccd0(local_54,uVar3 % (uint)(&DAT_009a233c)[iVar1 * 3]);
      if (cVar2 == '\0') goto LAB_0058237b;
    }
    iVar1 = *param_1;
    uVar4 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *)(param_1 + 0x10));
    (**(code **)(&DAT_009a2320 + iVar1 * 4))(local_38,param_1[0xf],param_1 + 8,uVar4,this);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  else {
    uVar3 = FUN_00502e60();
    cVar2 = FUN_0061ccd0(local_54,uVar3 % (uint)(&DAT_009a233c)[iVar1 * 3]);
    if (cVar2 == '\0') goto LAB_00582310;
  }
LAB_0058237b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
LAB_00582391:
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      *)(param_1 + 0x10));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1));
  return;
}


