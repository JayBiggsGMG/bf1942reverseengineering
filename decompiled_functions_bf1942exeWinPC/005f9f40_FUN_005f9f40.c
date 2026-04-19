// Function: FUN_005f9f40
// Address: 005f9f40


undefined4 FUN_005f9f40(int *param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 local_61;
  undefined4 local_60 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  FUN_0061cc80(&local_61,0xbc3);
  if (param_1 != (int *)0x0) {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_1 + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,pbVar2);
    uVar3 = (**(code **)(*param_1 + 0x20))();
    if ((uVar3 & 1) != 0) {
      uVar4 = (**(code **)(*param_1 + 0x14))();
      cVar1 = FUN_005821f0(uVar4);
      if (cVar1 != '\0') {
        FUN_00583840();
        uVar8 = 0;
        uVar7 = 2;
        uVar6 = 0;
        (**(code **)(*param_1 + 0x14))("/Temporary.txt",0,2,0);
        pcVar5 = (char *)std::operator+((char *)abStack_1c,
                                        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)"Objects/Assembly/");
        uVar4 = std::operator+(abStack_38,pcVar5);
        cVar1 = FUN_00583a20(uVar4,uVar6,uVar7,uVar8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
        if (cVar1 == '\0') {
          FUN_00583850();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
          FUN_005824f0();
          return 0;
        }
        puVar9 = local_60;
        uVar4 = FUN_00474ca0(param_1,puVar9);
        FUN_005f8810(uVar4,param_1,puVar9);
        FUN_00583850();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
        FUN_005824f0();
        return 1;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
  }
  FUN_0059bd30();
  FUN_0045bb60(local_60[0]);
  return 0;
}


