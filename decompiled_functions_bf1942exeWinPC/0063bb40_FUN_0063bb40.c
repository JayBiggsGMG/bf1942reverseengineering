// Function: FUN_0063bb40
// Address: 0063bb40


undefined4 __thiscall
FUN_0063bb40(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 *param_3,char param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char extraout_AL;
  char extraout_AL_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [16];
  undefined4 uStack_a8;
  undefined1 auStack_a4 [164];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x14),param_2);
  FUN_005812a0();
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x30);
  FUN_00581230();
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_005811a0(0x2f);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_b8,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d4);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (this,"Archives/",0);
  if (uVar2 != *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (this,0,uVar2 + 9);
  }
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,"_",*(uint *)npos_exref);
  if (uVar2 != *(uint *)npos_exref) {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](this,uVar2 + 1);
    iVar4 = isdigit((int)*pcVar3);
    if (iVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
                (this,uVar2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (this,"/");
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 **)(param_1 + 0xc) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)();
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(char *)(param_1 + 0x6d) = param_4;
  if ((param_4 == '\0') && (FUN_00638c60(), extraout_AL != '\0')) {
    if ((*(char *)(param_1 + 0x6d) == '\0') && (FUN_0063af70(), extraout_AL_00 == '\0')) {
      return 0;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(0,0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(auStack_a4,0x9c);
    *(undefined4 *)(param_1 + 0x70) = uStack_a8;
    return 1;
  }
  return 0;
}


