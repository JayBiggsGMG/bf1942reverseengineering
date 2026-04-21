// Function: FUN_005fb030
// Address: 005fb030


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_005fb030(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  int local_40;
  undefined4 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *apbStack_8 [2];
  
  pbVar3 = local_44;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  local_40 = FUN_0045baf0(0x48);
  if (local_40 != 0) {
    *(int *)local_40 = local_40;
  }
  if ((int *)(local_40 + 4) != (int *)0x0) {
    *(int *)(local_40 + 4) = local_40;
  }
  local_3c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"texture/");
  (**(code **)(*DAT_009a2380 + 0x28))(local_1c,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  if (pbVar3 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)pbVar3;
  }
  if ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar2 !=
      pbVar3) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_44,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)(puVar2 + 2));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_44,"\n");
      puVar2 = (undefined4 *)*puVar2;
    } while ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar2
             != pbVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (apbStack_8[0],local_44);
  if (pbVar3 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)pbVar3;
  }
  FUN_00478870(apbStack_8,uVar1,pbVar3);
  FUN_0045bb60(pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return apbStack_8[0];
}


