/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd94d
 * Entry: 006fd94d
 * Naming: address-based
 */


undefined4 FUN_006fd94d(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  int local_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
    FUN_006018db(3,local_3c,0x20,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  if (param_2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"texture != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
    FUN_006018db(3,local_58,0x21,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  (**(code **)(*param_2 + 8))(0x7a125);
  piVar3 = (int *)(**(code **)(*param_2 + 8))(0x7a126);
  local_c = (int *)(**(code **)(*param_2 + 8))(0x7a127);
  FUN_006bac28();
  FUN_006bac28();
  if (piVar3 == (int *)0x0) {
    if (local_c == (int *)0x0) {
      return 0;
    }
    if (local_5c != 0x7a127) {
      return 0;
    }
    FUN_006bac28();
    FUN_006bac28();
    local_1c = 0;
    local_18 = 0;
    iVar4 = FUN_006ca241();
    param_1 = (int *)0x0;
    do {
      local_8 = (int *)(**(code **)(*local_c + 0x28))(param_1);
      if (local_8 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"texFace != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
        FUN_006018db(3,local_58,0x61,local_3c);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      piVar5 = (int *)0x0;
      if (param_2 != (int *)0x0) {
        do {
          cVar2 = (**(code **)(*local_8 + 0x28))(0,local_14,piVar5,&local_1c,0);
          if (cVar2 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
            iVar4 = FUN_006018db(0,local_58,0x66,local_3c);
            goto LAB_006fdb35;
          }
          (**(code **)(*piVar1 + 0xc))
                    (local_1c,((uint)(iVar4 * local_10 * local_10) >> 3) >> ((byte)piVar5 & 0x1f));
          cVar2 = (**(code **)(*local_8 + 0x2c))(piVar5);
          if (cVar2 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_3c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_58,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
            iVar4 = FUN_006018db(0,local_58,0x6e,local_3c);
            goto LAB_006fdd15;
          }
          piVar5 = (int *)((int)piVar5 + 1);
        } while (piVar5 < param_2);
      }
      if (((param_2 == (int *)0x1) && (uVar6 = (**(code **)(*local_c + 0x20))(), 1 < uVar6)) &&
         (piVar3 = (int *)(**(code **)(*DAT_00c549c8 + 0x60))(), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x10))(local_8);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < 6);
  }
  else {
    if (local_5c != 0x7a126) {
      return 0;
    }
    FUN_006bac28();
    FUN_006bac28();
    FUN_006bac28();
    FUN_006bac28();
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    iVar4 = FUN_006ca241();
    uVar6 = iVar4 * local_10 * (int)local_8 * (int)local_c;
    param_1 = (int *)0x0;
    if (param_2 != (int *)0x0) {
      do {
        cVar2 = (**(code **)(*piVar3 + 0x28))(0,local_14,param_1,&local_20,0);
        piVar5 = param_1;
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
          iVar4 = FUN_006018db(0,local_58,0x43,local_3c);
LAB_006fdb35:
          pcVar7 = "Error locking mipmap ";
LAB_006fdd1a:
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),pcVar7);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(uint)piVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          return 0;
        }
        (**(code **)(*piVar1 + 0xc))(local_20,(uVar6 >> 3) >> ((byte)param_1 & 0x1f));
        cVar2 = (**(code **)(*piVar3 + 0x2c))(param_1);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
          iVar4 = FUN_006018db(0,local_58,0x4b,local_3c);
LAB_006fdd15:
          pcVar7 = "Error unlocking mipmap ";
          goto LAB_006fdd1a;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < param_2);
    }
  }
  return 1;
}


