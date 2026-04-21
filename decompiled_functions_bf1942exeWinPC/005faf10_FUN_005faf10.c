// Function: FUN_005faf10
// Address: 005faf10


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_005faf10(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  int local_40;
  undefined4 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *apbStack_8 [2];
  
  pbVar4 = local_44;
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
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"mesh/");
  (**(code **)(*DAT_009a2380 + 0x28))(local_1c,1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  if (pbVar4 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = *(undefined4 **)pbVar4;
  }
  if ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar3 !=
      pbVar4) {
    do {
      pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(puVar3 + 2),(uint)abStack_28,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_44,pbVar1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_44,"\n");
      puVar3 = (undefined4 *)*puVar3;
    } while ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar3
             != pbVar4);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (apbStack_8[0],local_44);
  if (pbVar4 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)pbVar4;
  }
  FUN_00478870(apbStack_8,uVar2,pbVar4);
  FUN_0045bb60(pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return apbStack_8[0];
}


