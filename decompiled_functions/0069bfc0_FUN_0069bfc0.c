// Function: FUN_0069bfc0
// Address: 0069bfc0


int __fastcall FUN_0069bfc0(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  uint uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar7 = 0;
  uVar8 = 0;
  bVar1 = false;
  bVar3 = false;
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  if (uVar4 < 2) {
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    if (uVar4 == 1) {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,0);
      if ('/' < *pcVar5) {
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000004,0);
        if (*pcVar5 < ':') {
          bVar3 = true;
          iVar7 = param_2;
        }
      }
    }
  }
  else {
    pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                       ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004,0);
    cVar2 = *pcVar5;
    bVar3 = bVar1;
    if (cVar2 == '>') {
      uVar8 = 1;
      iVar7 = 2;
    }
    else if (cVar2 == '<') {
      uVar8 = 1;
      iVar7 = 1;
    }
    else if (cVar2 == '=') {
      uVar8 = 1;
      iVar7 = 5;
    }
    else if (('/' < cVar2) && (cVar2 < ':')) {
      bVar3 = true;
      iVar7 = param_2;
    }
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    if (2 < uVar4) {
      pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::at
                         ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000004,1);
      cVar2 = *pcVar5;
      if (cVar2 == ' ') {
        uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000004);
        if (uVar4 < 4) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
          return 0;
        }
        pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 at((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004,2);
        cVar2 = *pcVar5;
        uVar8 = uVar8 + 1;
      }
      if (cVar2 == '=') {
        if (iVar7 == 2) {
          uVar8 = uVar8 + 1;
          iVar7 = 3;
        }
        else if (iVar7 == 1) {
          uVar8 = uVar8 + 1;
          iVar7 = 4;
        }
        else {
          iVar7 = 0;
        }
      }
    }
  }
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000004);
  if (uVar4 <= uVar8) {
    param_2 = 0;
    goto LAB_0069c1c7;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  if (bVar3) {
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004,(uint)local_1c,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  else {
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             substr((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0x00000004,(uint)local_1c,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_38,pbVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    param_2 = iVar7;
  }
  pcVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_38);
  iVar7 = atoi(pcVar5);
  *param_1 = iVar7;
  if (iVar7 == 0) {
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    if (uVar4 == 2) {
      bVar3 = std::operator==(local_38,"0");
      if (bVar3) goto LAB_0069c1bd;
    }
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
    if (uVar4 == 1) {
      bVar3 = std::operator==(local_38,"0");
      if (bVar3) goto LAB_0069c1bd;
    }
    param_2 = 0;
  }
LAB_0069c1bd:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
LAB_0069c1c7:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return param_2;
}


