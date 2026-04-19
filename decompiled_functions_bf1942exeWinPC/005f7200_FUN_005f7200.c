// Function: FUN_005f7200
// Address: 005f7200


void __fastcall
FUN_005f7200(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00583840();
    cVar1 = FUN_00583a20(param_1,2,0,0);
    if (cVar1 == '\0') {
      FUN_00583850();
      return;
    }
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (param_1,'\\',*(uint *)npos_exref);
    if (uVar3 == *(uint *)npos_exref) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                (param_1,'/',*(uint *)npos_exref);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (param_1,(uint)local_c4,0);
    pcVar4 = (char *)std::operator+((char *)local_e0,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"console.workingPath ");
    uVar5 = std::operator+(local_a8,pcVar4);
    FUN_005839f0(uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
    iVar7 = 0;
    while( true ) {
      while( true ) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
        cVar1 = FUN_00583960(local_fc,10);
        if (cVar1 == '\0') break;
        iVar8 = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_8c,(char *)&PTR_LAB_00903350);
        iVar6 = FUN_00580f10(3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
        iVar7 = iVar8;
        if (iVar6 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
        }
        else {
          bVar2 = std::operator==(local_fc,"\r\n");
          if (bVar2) goto LAB_005f72fa;
          bVar2 = std::operator==(local_fc,"\r");
          if (bVar2) goto LAB_005f72fa;
          bVar2 = std::operator==(local_fc,"\n");
          if (bVar2) goto LAB_005f72fa;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_e0,"include");
          iVar6 = FUN_00580f10(7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
          if (iVar6 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (local_fc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            substr(local_fc,(uint)local_70,8);
            std::operator+(local_a8,local_c4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
            FUN_005f7200();
            pcVar4 = (char *)std::operator+((char *)local_54,
                                            (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                             *)"console.workingPath ");
            uVar5 = std::operator+(local_38,pcVar4);
            FUN_005839f0(uVar5);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            this = local_a8;
          }
          else {
            uVar5 = std::operator+(local_1c,(char *)local_fc);
            FUN_005839f0(uVar5);
            this = local_1c;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
        }
      }
      iVar8 = iVar7 + 1;
      if (3 < iVar7) break;
LAB_005f72fa:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
      iVar7 = iVar8;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
    FUN_00583850();
  }
  return;
}


