// Function: FUN_00720eb0
// Address: 00720eb0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00720eb0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_stack_00000024;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar1 = in_stack_00000024;
  if (in_stack_00000024 == 6) {
    pcVar2 = (char *)std::operator+((char *)local_1c,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Error: Template \'");
    std::operator+(param_2,pcVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008);
    return param_2;
  }
  FUN_007230f0(&stack0x00000024,&stack0x00000008);
  if (in_stack_00000024 == *(int *)(param_1 + 8)) {
    iVar3 = FUN_0045baf0(0x10);
    if (iVar3 != 0) {
      iVar3 = FUN_007211f0(iVar1);
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_00720ce0(&stack0x00000008);
        *piVar4 = iVar3;
        *(int *)(*(int *)(param_1 + 0x24) + iVar1 * 4) = iVar3;
        puVar5 = (undefined4 *)FUN_007230f0(&stack0x00000024,&stack0x00000008);
        *(undefined4 *)(param_1 + 0x10) = *puVar5;
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*DAT_009a9420 + 0x7c))();
        if (*(int *)(pbVar6 + 0x14) != 0) {
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0056dc70(*(int *)(param_1 + 0x10) + 0x28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(this,pbVar6);
        }
        pcVar2 = "KitTemplate \'";
        goto LAB_00720fd4;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
    pcVar2 = "Error: Template \'";
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
    pcVar2 = "Error: Template \'";
  }
LAB_00720fd4:
  pcVar2 = (char *)std::operator+((char *)local_1c,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)pcVar2);
  std::operator+(param_2,pcVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_2;
}


