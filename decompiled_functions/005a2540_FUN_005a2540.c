// Function: FUN_005a2540
// Address: 005a2540


undefined4 __fastcall FUN_005a2540(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 unaff_ESI;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *extraout_var;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 local_fc [4];
  char local_f8 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [228];
  
  iVar5 = *DAT_009a4f50;
  puVar8 = local_fc;
  uVar2 = std::operator+(local_f8,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"dice.ref2.geom.GeometryTemplate.");
  cVar1 = (**(code **)(iVar5 + 0x20))(uVar2,puVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff00);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_009a9460 + 0x10))(unaff_ESI,param_2);
    return 0;
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*DAT_009a9420 + 0x74))();
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (pbVar3);
  if (uVar4 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff00,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
    iVar5 = FUN_005821a0(4,abStack_e4,0,&stack0xffffff00);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_009a9420 + 0x74))();
    pcVar7 = " not found. File that fails:";
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "GeometryTemplate type:");
    pbVar6 = std::operator<<(pbVar6,extraout_var);
    pbVar6 = std::operator<<(pbVar6,pcVar7);
    std::operator<<(pbVar6,pbVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff00);
  }
  return 0;
}


