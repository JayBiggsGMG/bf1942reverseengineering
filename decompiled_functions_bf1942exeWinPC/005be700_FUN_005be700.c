// Function: FUN_005be700
// Address: 005be700


void __fastcall FUN_005be700(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  char local_40 [64];
  
  iVar1 = FUN_0045baf0(0xa4);
  if (iVar1 == 0) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_005be170();
  }
  *(float *)(this + 0x94) =
       *(float *)(param_1 + 0x2c) - (float)*(int *)(param_1 + 0x24) * *(float *)(param_1 + 0x30);
  sprintf(local_40,"cloud_%d",*(undefined4 *)(param_1 + 0x24));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  *(undefined4 *)(this + 0x84) = 5;
  *(undefined4 *)(this + 0x88) = 6;
  FUN_005be4c0();
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x28);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(param_1 + 0x28)
       = this;
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(param_1 + 0x1c)
       = this;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"Cloud");
  piVar2 = (int *)(**(code **)(*DAT_009a9460 + 0x14))(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffa0);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    if (*(int **)(this + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x8c) + 4))();
      *(undefined4 *)(this + 0x8c) = 0;
    }
    *(undefined4 *)(this + 0x8c) = uVar3;
  }
  return;
}


