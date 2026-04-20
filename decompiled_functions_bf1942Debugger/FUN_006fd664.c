/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd664
 * Entry: 006fd664
 * Naming: address-based
 */


undefined4 FUN_006fd664(int *param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  short local_80 [8];
  undefined1 local_70 [4];
  int local_6c;
  int local_68;
  short local_62;
  int local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  int local_c;
  int local_8;
  
  piVar3 = (int *)(**(code **)(*param_2 + 8))(0x7a125);
  if (piVar3 != (int *)0x0) {
    local_10 = piVar3;
    (**(code **)(*param_1 + 0xc))(local_80,0xe);
    (**(code **)(*param_1 + 0xc))(local_70,0x28);
    if ((((local_80[0] == 0x4d42) && (local_60 == 0)) && (local_62 == 0x18)) &&
       ((iVar4 = (**(code **)(*piVar3 + 0x30))(), iVar4 == local_6c &&
        (iVar4 = (**(code **)(*piVar3 + 0x34))(), iVar4 == local_68)))) {
      local_c = 0;
      local_8 = 0;
      cVar2 = (**(code **)(*piVar3 + 0x28))(0,1,0,&local_c,0);
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendTexture\\TextureHandlerBMP.cpp");
        iVar4 = FUN_006018db(0,local_2c,0x39,local_48);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Unable to lock mipmap 0");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        this = local_48;
      }
      else {
        iVar4 = (local_68 + -1) * local_8 + local_c;
        param_2 = (int *)0x0;
        if (0 < local_68) {
          do {
            iVar5 = local_6c * 3;
            (**(code **)(*param_1 + 0xc))(iVar4,iVar5);
            if (0 < iVar5) {
              puVar7 = (undefined1 *)(iVar4 + 2);
              iVar5 = (iVar5 - 1U) / 3 + 1;
              do {
                uVar1 = puVar7[-2];
                puVar7[-2] = *puVar7;
                *puVar7 = uVar1;
                puVar7 = puVar7 + 3;
                iVar5 = iVar5 + -1;
                piVar3 = local_10;
              } while (iVar5 != 0);
            }
            iVar4 = iVar4 - local_8;
            param_2 = (int *)((int)param_2 + 1);
          } while ((int)param_2 < local_68);
        }
        piVar6 = (int *)(**(code **)(*DAT_00c549c8 + 0x60))();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x10))(piVar3);
        }
        cVar2 = (**(code **)(*piVar3 + 0x2c))(0);
        if (cVar2 != '\0') {
          return 1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendTexture\\TextureHandlerBMP.cpp");
        iVar4 = FUN_006018db(0,local_48,0x59,local_2c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Unable to unlock mipmap 0");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        this = local_2c;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
  }
  return 0;
}


