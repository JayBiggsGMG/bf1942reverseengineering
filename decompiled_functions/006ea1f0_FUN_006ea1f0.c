// Function: FUN_006ea1f0
// Address: 006ea1f0


void __thiscall FUN_006ea1f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [24];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x404);
  uStack_50 = 0x6ea217;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_2 + 0x424));
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = **(int **)(param_1 + 0x2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str(local_38)
  ;
  uStack_50 = uVar1;
  (**(code **)(iVar2 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffc0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10),abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffc0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffc0,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x440));
  uStack_4 = *(undefined4 *)(param_1 + 4);
  iVar2 = **(int **)(param_1 + 0x4c);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffffc0);
  (**(code **)(iVar2 + 0x54))(uStack_4,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_2c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x30),abStack_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffb8,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0x408));
  uStack_c = *(undefined4 *)(param_1 + 4);
  iVar2 = **(int **)(param_1 + 0x6c);
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0xffffffb8);
  (**(code **)(iVar2 + 0x54))(uStack_c,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_34,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50),abStack_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_50);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x45c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x460);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x464);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x468);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x46c);
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(param_2 + 0x470);
  return;
}


