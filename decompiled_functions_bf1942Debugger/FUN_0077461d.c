/*
 * Program: BF1942_r.exe
 * Function: FUN_0077461d
 * Entry: 0077461d
 * Naming: address-based
 */


void FUN_0077461d(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8c [20];
  undefined4 uStack_78;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [12];
  undefined4 uStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  uint local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  char local_8;
  undefined3 uStack_7;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004,in_EDX);
  if (*pcVar2 == ' ') {
    in_EDX = in_EDX + 1;
  }
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  if (in_EDX < uVar3) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004,in_EDX);
    cVar1 = *pcVar2;
    _local_8 = CONCAT31(uStack_7,cVar1);
    if ((((cVar1 == '=') || (cVar1 == '!')) || (cVar1 == '<')) || ((cVar1 == '>' || (cVar1 == '~')))
       ) {
      uVar3 = in_EDX + 1;
      local_2c = uVar3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_48,cVar1);
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
      if (uVar3 < uVar4) {
        pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 at((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004,uVar3);
        if (*pcVar2 == '=') {
          local_2c = in_EDX + 2;
          uStack_64 = 0x774707;
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_24,(char)local_48);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_48,pbVar5);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
      }
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::insert
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004,in_EDX,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000020);
      uStack_78 = 0x774694;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_70,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000020);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_8c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      FUN_0077461d();
      FUN_00773bc0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      local_2c = local_2c - 1;
    }
  }
  else {
    local_2c = 0xffffffff;
  }
  FUN_00773a70();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return;
}


