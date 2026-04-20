/*
 * Program: BF1942_r.exe
 * Function: FUN_006fdd54
 * Entry: 006fdd54
 * Naming: address-based
 */


undefined4 FUN_006fdd54(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar7;
  char *pcVar8;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int *local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
    FUN_006018db(3,local_48,0x82,local_2c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  if (param_2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"texture != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
    FUN_006018db(3,local_2c,0x83,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  iVar3 = (**(code **)(*param_2 + 0xc))();
  uVar4 = (**(code **)(*param_2 + 0x10))();
  FUN_006ba7a0();
  FUN_006ba7a0();
  if (iVar3 == 0x7a126) {
    piVar5 = (int *)(**(code **)(*param_2 + 8))(0x7a126);
    if (piVar5 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"tex3d != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
      FUN_006018db(3,local_2c,0x8e,local_48);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    local_10 = (int *)(**(code **)(*piVar5 + 0x30))();
    local_c = (**(code **)(*piVar5 + 0x34))();
    iVar3 = (**(code **)(*piVar5 + 0x38))();
    local_8 = (**(code **)(*piVar5 + 0x20))();
    FUN_006ba7a0();
    FUN_006ba7a0();
    FUN_006ba7a0();
    FUN_006ba7a0();
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    iVar6 = FUN_006ca241();
    uVar7 = iVar6 * iVar3 * local_c * (int)local_10;
    param_1 = (int *)0x0;
    if (local_8 != 0) {
      do {
        cVar2 = (**(code **)(*piVar5 + 0x28))(0,uVar4,param_1,&local_54,0);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
          uVar4 = 0xa0;
LAB_006fdf96:
          iVar3 = FUN_006018db(0,local_2c,uVar4,local_48);
          pcVar8 = "Error locking mipmap ";
LAB_006fe1c3:
          this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),pcVar8);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(uint)param_1);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
          return 0;
        }
        (**(code **)(*piVar1 + 0x10))(local_54,(uVar7 >> 3) >> ((byte)param_1 & 0x1f));
        cVar2 = (**(code **)(*piVar5 + 0x2c))(param_1);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
          uVar4 = 0xa8;
LAB_006fe1aa:
          iVar3 = FUN_006018db(0,local_2c,uVar4,local_48);
          pcVar8 = "Error unlocking mipmap ";
          goto LAB_006fe1c3;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < local_8);
    }
  }
  else {
    if (iVar3 != 0x7a127) {
      return 0;
    }
    piVar5 = (int *)(**(code **)(*param_2 + 8))(0x7a127);
    if (piVar5 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"texCube != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
      FUN_006018db(3,local_2c,0xb0,local_48);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
    iVar3 = (**(code **)(*piVar5 + 0x2c))();
    local_c = (**(code **)(*piVar5 + 0x20))();
    FUN_006ba7a0();
    FUN_006ba7a0();
    local_50 = 0;
    local_4c = 0;
    iVar6 = FUN_006ca241();
    local_8 = 0;
    do {
      local_10 = (int *)(**(code **)(*piVar5 + 0x28))(local_8);
      if (local_10 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"texFace != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
        FUN_006018db(3,local_2c,0xbd,local_48);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      param_1 = (int *)0x0;
      if (local_c != 0) {
        do {
          cVar2 = (**(code **)(*local_10 + 0x28))(0,uVar4,param_1,&local_50,1);
          if (cVar2 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
            uVar4 = 0xc2;
            goto LAB_006fdf96;
          }
          (**(code **)(*piVar1 + 0x10))
                    (local_50,((uint)(iVar6 * iVar3 * iVar3) >> 3) >> ((byte)param_1 & 0x1f));
          cVar2 = (**(code **)(*local_10 + 0x2c))(param_1);
          if (cVar2 == '\0') {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_48,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Engine\\RendTexture\\TextureHandlerRTX.cpp");
            uVar4 = 0xca;
            goto LAB_006fe1aa;
          }
          param_1 = (int *)((int)param_1 + 1);
        } while (param_1 < local_c);
      }
      local_8 = local_8 + 1;
    } while (local_8 < 6);
  }
  return 1;
}


