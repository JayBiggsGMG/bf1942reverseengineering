// Function: FUN_0045a540
// Address: 0045a540


undefined4 * __fastcall FUN_0045a540(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int local_13c;
  undefined4 local_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  FUN_0045a450();
  FUN_0045a4b0();
  if (local_13c == *(int *)(DAT_00973578 + 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_134,param_1);
    local_138 = 2;
    if (param_2 != (char *)0x0) {
      cVar1 = FUN_0045a290(param_2);
      if (cVar1 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
        pcVar5 = " for parameter ";
        pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar2 + 0x40),"Invalid default value ");
        pbVar3 = std::operator<<(pbVar3,param_2);
        pbVar3 = std::operator<<(pbVar3,pcVar5);
        std::operator<<(pbVar3,param_1);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      }
      FUN_0045a410(&local_138);
      iVar2 = FUN_0045a230();
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        puVar4 = (undefined4 *)(iVar2 + 4);
      }
      else {
        puVar4 = *(undefined4 **)(iVar2 + 4);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
      return puVar4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
    return &DAT_008c3846;
  }
  iVar2 = FUN_0045a230();
  if (0xf < *(uint *)(iVar2 + 0x18)) {
    return *(undefined4 **)(iVar2 + 4);
  }
  return (undefined4 *)(iVar2 + 4);
}


