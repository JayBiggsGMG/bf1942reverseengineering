/*
 * Program: BF1942_r.exe
 * Function: FUN_007737b5
 * Entry: 007737b5
 * Naming: address-based
 */


uint FUN_007737b5(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  uint in_EDX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  uint local_c;
  char local_5;
  
  local_5 = '\0';
  uVar7 = 0;
  uVar8 = 0;
  local_c = in_EDX;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  uVar9 = 1;
  if (uVar3 < 2) {
    uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    if (((uVar9 == 1) &&
        (pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0x00000004,0), '/' < *pcVar4)) &&
       (pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,0), *pcVar4 < ':')) {
      local_5 = '\x01';
      uVar7 = local_c;
    }
  }
  else {
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004,0);
    cVar1 = *pcVar4;
    if (cVar1 == '>') {
      uVar3 = 2;
    }
    else {
      uVar3 = uVar9;
      if (cVar1 != '<') {
        if (cVar1 == '=') {
          uVar3 = 5;
        }
        else {
          uVar3 = uVar7;
          uVar9 = uVar8;
          if (('/' < cVar1) && (cVar1 < ':')) {
            local_5 = '\x01';
            uVar3 = local_c;
          }
        }
      }
    }
    uVar8 = uVar9;
    uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    uVar7 = uVar3;
    if (2 < uVar9) {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                         ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,1);
      cVar1 = *pcVar4;
      if (cVar1 == ' ') {
        uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004);
        if (uVar9 < 4) {
          uVar7 = 0;
          goto LAB_0077397e;
        }
        pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 at((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004,2);
        cVar1 = *pcVar4;
        uVar8 = uVar8 + 1;
      }
      if (cVar1 == '=') {
        if (uVar3 == 2) {
          uVar7 = 3;
        }
        else {
          if (uVar3 != 1) {
            uVar7 = 0;
            goto LAB_007738a3;
          }
          uVar7 = 4;
        }
        uVar8 = uVar8 + 1;
      }
    }
  }
LAB_007738a3:
  uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  if (uVar8 < uVar9) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    if (local_5 == '\0') {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004,(uint)local_48,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_2c,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    else {
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004,(uint)local_48,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_2c,pbVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      uVar7 = local_c;
    }
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_2c);
    iVar6 = atoi(pcVar4);
    *local_10 = iVar6;
    if (((iVar6 == 0) &&
        ((uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004), uVar9 != 2 ||
         (bVar2 = std::operator==(local_2c,"0"), !bVar2)))) &&
       ((uVar9 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004), uVar9 != 1 ||
        (bVar2 = std::operator==(local_2c,"0"), !bVar2)))) {
      uVar7 = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  else {
    uVar7 = 0;
  }
LAB_0077397e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar7;
}


