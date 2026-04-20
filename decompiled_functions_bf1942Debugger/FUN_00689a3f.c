/*
 * Program: BF1942_r.exe
 * Function: FUN_00689a3f
 * Entry: 00689a3f
 * Naming: address-based
 */


undefined1
FUN_00689a3f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  undefined4 local_58 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [31];
  undefined1 local_d [9];
  
  FUN_00601920(local_d,0xbc3);
  piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(param_1);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    iVar3 = FUN_006018db(2,local_4c,0x488,local_2c);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Template not found: ");
    std::operator<<(pbVar4,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    uVar8 = 0;
    goto LAB_00689d02;
  }
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar2 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,pbVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_74,"SavedObjects");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_74,"/");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_74,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
            (local_74,"/");
  uVar6 = (**(code **)(*piVar2 + 0x20))();
  if ((uVar6 & 1) == 0) {
LAB_00689cea:
    uVar8 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar2 + 0x14))();
    cVar1 = FUN_006019d8(uVar7);
    if (cVar1 == '\0') goto LAB_00689cea;
    FUN_00604db6();
    FUN_00604db6();
    FUN_00604db6();
    uVar11 = 0;
    uVar10 = 2;
    uVar9 = 0;
    uVar7 = std::operator+(local_2c,(char *)local_74);
    cVar1 = FUN_00605358(uVar7,uVar9,uVar10,uVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
      uVar7 = 0x49e;
LAB_00689c94:
      iVar3 = FUN_006018db(2,local_2c,uVar7,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "Not a valid filename: ");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      FUN_00604dbc();
      FUN_00604dbc();
      FUN_00604dbc();
      goto LAB_00689cea;
    }
    uVar11 = 0;
    uVar10 = 2;
    uVar9 = 0;
    uVar7 = std::operator+(local_2c,(char *)local_74);
    cVar1 = FUN_00605358(uVar7,uVar9,uVar10,uVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
      uVar7 = 0x4a4;
      goto LAB_00689c94;
    }
    uVar11 = 0;
    uVar10 = 2;
    uVar9 = 0;
    uVar7 = std::operator+(local_2c,(char *)local_74);
    cVar1 = FUN_00605358(uVar7,uVar9,uVar10,uVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
      uVar7 = 0x4aa;
      goto LAB_00689c94;
    }
    puVar12 = local_58;
    uVar7 = FUN_006050aa(piVar2,puVar12);
    uVar9 = FUN_006050aa(uVar7);
    uVar10 = FUN_006050aa(uVar9);
    FUN_006880ee(uVar10,uVar9,uVar7,piVar2,puVar12);
    thunk_FUN_00604d7c();
    thunk_FUN_00604d7c();
    thunk_FUN_00604d7c();
    FUN_00604dbc();
    FUN_00604dbc();
    FUN_00604dbc();
    uVar8 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
LAB_00689d02:
  FUN_00601bd1();
  thunk_FUN_00494f9e(local_58[0]);
  return uVar8;
}


