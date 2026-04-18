// Function: FUN_006227a0
// Address: 006227a0


void __thiscall FUN_006227a0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [48];
  
  if (*(int **)*param_3 != (int *)0x0) {
    uStack_44 = 0x6227b8;
    (**(code **)(**(int **)*param_3 + 4))();
  }
  uStack_48 = param_3[1];
  uStack_4c = param_3[2];
  uStack_44 = 0;
  uVar2 = (**(code **)(*param_1 + 0x28))();
  *(undefined4 *)*param_3 = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_44);
  cVar1 = (**(code **)(*param_1 + 0x1c))(param_3[2],&uStack_44);
  if (cVar1 == '\0') {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_30,"Unknown ID %d",param_3[2]);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_4c,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_4c);
  return;
}


