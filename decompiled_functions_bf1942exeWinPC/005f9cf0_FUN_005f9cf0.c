// Function: FUN_005f9cf0
// Address: 005f9cf0


undefined4 FUN_005f9cf0(int *param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [8];
  undefined4 uStack_a4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  FUN_0061cc80();
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_1 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,pbVar2);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_0097d768 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,pbVar2);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (abStack_74);
  if (uVar3 == 0) {
    iVar4 = (**(code **)(*param_1 + 0xc))();
    if (iVar4 == DAT_008dccb0) {
      (**(code **)(*param_1 + 0x14))();
      uStack_a4 = 0x5f9d80;
      pcVar5 = (char *)std::operator+((char *)abStack_20,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)"Objects/Effects/");
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_58,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_74,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
      pbVar2 = abStack_20;
    }
    else {
      (**(code **)(*param_1 + 0x14))();
      uStack_a4 = 0x5f9dc4;
      pcVar5 = (char *)std::operator+((char *)abStack_58,
                                      (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                       *)"Objects/");
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_20,pcVar5);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (abStack_74,pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
      pbVar2 = abStack_58;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
  }
  uVar3 = (**(code **)(*param_1 + 0x20))();
  if ((uVar3 & 1) != 0) {
    (**(code **)(*param_1 + 0x14))();
    cVar1 = FUN_005821f0();
    if (cVar1 != '\0') {
      FUN_00583840();
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              rfind(abStack_74,'\\',*(uint *)npos_exref);
      if (uVar3 == *(uint *)npos_exref) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                  (abStack_74,'/',*(uint *)npos_exref);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (abStack_74,(uint)abStack_58,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_ac,abStack_58);
      FUN_005f7130();
      uStack_a4 = 0x5f9e8f;
      cVar1 = FUN_00583a20();
      if (cVar1 != '\0') {
        FUN_00474ca0();
        FUN_005f8070();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
        FUN_00583850();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
        FUN_0059bd30();
        FUN_0045bb60();
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
      FUN_00583850();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  FUN_0059bd30();
  FUN_0045bb60();
  return 0;
}


