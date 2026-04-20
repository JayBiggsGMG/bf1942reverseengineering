/*
 * Program: BF1942_r.exe
 * Function: FUN_0068993a
 * Entry: 0068993a
 * Naming: address-based
 */


undefined1 FUN_0068993a(int *param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14 [3];
  undefined1 local_5;
  
  FUN_00601920(&local_5,0xbc3);
  if (param_1 == (int *)0x0) {
    uVar6 = 0;
    goto LAB_00689a07;
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_1 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,pbVar2);
  uVar3 = (**(code **)(*param_1 + 0x20))();
  if ((uVar3 & 1) == 0) {
LAB_006899fc:
    uVar6 = 0;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x14))();
    cVar1 = FUN_006019d8(uVar4);
    if (cVar1 == '\0') goto LAB_006899fc;
    FUN_00604db6();
    uVar9 = 0;
    uVar8 = 2;
    uVar7 = 0;
    (**(code **)(*param_1 + 0x14))("/Temporary.txt",0,2,0);
    pcVar5 = (char *)std::operator+((char *)local_4c,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Objects/Assembly/");
    uVar4 = std::operator+(local_30,pcVar5);
    cVar1 = FUN_00605358(uVar4,uVar7,uVar8,uVar9);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    if (cVar1 == '\0') {
      FUN_00604dbc();
      goto LAB_006899fc;
    }
    puVar10 = local_14;
    uVar4 = FUN_006050aa(param_1,puVar10);
    FUN_0068844b(uVar4,param_1,puVar10);
    FUN_00604dbc();
    uVar6 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
LAB_00689a07:
  FUN_00601bd1();
  thunk_FUN_00494f9e(local_14[0]);
  return uVar6;
}


