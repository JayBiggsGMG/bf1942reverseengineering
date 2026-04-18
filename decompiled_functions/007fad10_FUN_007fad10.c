// Function: FUN_007fad10
// Address: 007fad10


undefined4 FUN_007fad10(void)

{
  bool bVar1;
  uint uVar2;
  int local_c4;
  char local_c0;
  char local_bc [4];
  undefined4 *local_b8;
  undefined4 local_b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  FUN_007fd570(local_8c);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (local_a8);
  if (uVar2 != 0) {
    if (DAT_0095ac7c == -1) {
      bVar1 = std::operator==(local_a8,"#beginMap");
      if (!bVar1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
        return 0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      FUN_007fd570(local_70);
      local_b8 = (undefined4 *)FUN_0045baf0(0x48);
      if (local_b8 != (undefined4 *)0x0) {
        *local_b8 = 0;
      }
      if (local_b8 + 1 != (undefined4 *)0x0) {
        local_b8[1] = 0;
      }
      if (local_b8 + 2 != (undefined4 *)0x0) {
        local_b8[2] = 0;
      }
      *(undefined1 *)(local_b8 + 0x11) = 1;
      *(undefined1 *)((int)local_b8 + 0x45) = 0;
      *(undefined1 *)((int)local_b8 + 0x45) = 1;
      local_b8[1] = local_b8;
      *local_b8 = local_b8;
      local_b8[2] = local_b8;
      local_b4 = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_54,local_1c);
      FUN_007fa540(local_bc);
      FUN_007fab90(&local_c4,local_54);
      FUN_007fa5b0();
      if (local_c0 == '\x01') {
        DAT_00a8fb34 = local_c4 + 0x28;
      }
      else {
        DAT_00a8fb34 = 0;
      }
      DAT_0095ac7c = 0;
      FUN_00450990();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    }
    else {
      bVar1 = std::operator==(local_a8,"#endMap");
      if (bVar1) {
        DAT_0095ac7c = -1;
        DAT_00a8fb34 = 0;
      }
      else if (DAT_00a8fb34 != 0) {
        _itoa(DAT_0095ac7c,local_bc,10);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,local_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,local_a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,local_70);
        FUN_0044b7d0(&local_c4,local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        DAT_0095ac7c = DAT_0095ac7c + 1;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  return 1;
}


