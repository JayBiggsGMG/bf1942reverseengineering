/*
 * Program: BF1942_r.exe
 * Function: FUN_006fcc6d
 * Entry: 006fcc6d
 * Naming: address-based
 */


undefined4 FUN_006fcc6d(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  int iVar9;
  ushort *puVar10;
  char *pcVar11;
  undefined1 local_420;
  undefined1 local_41f [959];
  int local_60 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 uStack_1c;
  undefined2 local_1b;
  undefined1 local_19;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;
  int local_8;
  
  piVar4 = param_2;
  piVar1 = param_1;
  if (param_2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"texture != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    FUN_006018db(3,local_58,0xbe,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 8))(0x7a125);
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
    iVar5 = FUN_006018db(0,local_3c,0xc4,local_58);
    pcVar11 = "Targa only supports 2D textures";
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar4 + 0x10))();
    param_2 = piVar6;
    local_8 = FUN_006ca312();
    memset(&local_20,0,0x12);
    uVar3 = (**(code **)(*piVar4 + 0x30))();
    local_14 = CONCAT22(local_14._2_2_,uVar3);
    uVar3 = (**(code **)(*piVar4 + 0x34))();
    local_14 = CONCAT22(uVar3,(short)local_14);
    local_10 = CONCAT11(local_10._1_1_,(char)local_8 << 3);
    if (piVar6 == (int *)0xa) {
      local_1e = 1;
    }
    else {
      local_1e = 2;
      if ((((piVar6 != (int *)0x1) && (piVar6 != (int *)0x6)) && (piVar6 != (int *)0x2)) &&
         ((piVar6 != (int *)0x3 && (piVar6 != (int *)0x9)))) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
        iVar5 = FUN_006018db(2,local_3c,0xde,local_58);
        pcVar11 = "Format not supported!";
        goto LAB_006fcf90;
      }
    }
    uVar3 = 0;
    local_60[0] = 0;
    local_60[1] = 0;
    cVar2 = (**(code **)(*piVar4 + 0x28))(0,piVar6,0,local_60,1);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
      iVar5 = FUN_006018db(0,local_3c,0xe6,local_58);
      pcVar11 = "Texture lock failed";
    }
    else {
      if (piVar6 == (int *)0xa) {
        local_1d = 0;
        uStack_1c = 0;
        local_1f = 1;
        local_1b = 0x100;
        local_19 = 0x18;
      }
      FUN_006fc590(param_1,CONCAT13(local_1d,CONCAT12(local_1e,CONCAT11(local_1f,local_20))),
                   CONCAT13(local_19,CONCAT21(local_1b,uStack_1c)),uStack_18,local_14,
                   CONCAT22(uVar3,local_10));
      if (param_2 == (int *)0xa) {
        iVar5 = 0;
        puVar7 = local_41f;
        do {
          uVar8 = (undefined1)iVar5;
          puVar7[-1] = uVar8;
          *puVar7 = uVar8;
          puVar7[1] = uVar8;
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 3;
        } while (iVar5 < 0x100);
        (**(code **)(*param_1 + 0x10))(&local_420,0x300);
      }
      local_c = local_60[0];
      iVar5 = (int)local_14._2_2_;
      if (param_2 == (int *)0x6) {
        param_1 = (int *)0x0;
        if (0 < iVar5) {
          iVar9 = (int)(short)local_14;
          do {
            local_8 = 0;
            puVar10 = (ushort *)(local_c + ((iVar5 - (int)param_1) + -1) * iVar9 * 2);
            if (0 < iVar9) {
              do {
                param_2 = (int *)(CONCAT22(param_2._2_2_,
                                           CONCAT11((char)(*puVar10 >> 3),(char)*puVar10 << 3)) &
                                 0xfffffcff);
                param_2 = (int *)(CONCAT13(param_2._3_1_,
                                           CONCAT12((char)(*puVar10 >> 8),param_2._0_2_)) &
                                 0xfff8ffff);
                (**(code **)(*piVar1 + 0x10))(&param_2,3);
                local_8 = local_8 + 1;
                iVar9 = (int)(short)local_14;
                puVar10 = puVar10 + 1;
              } while (local_8 < iVar9);
            }
            iVar5 = (int)local_14._2_2_;
            param_1 = (int *)((int)param_1 + 1);
          } while ((int)param_1 < iVar5);
        }
      }
      else {
        param_2 = (int *)0x0;
        if (0 < iVar5) {
          do {
            (**(code **)(*param_1 + 0x10))
                      (((iVar5 - (int)param_2) + -1) * (int)(short)local_14 * local_8 + local_c,
                       (short)local_14 * local_8);
            iVar5 = (int)local_14._2_2_;
            param_2 = (int *)((int)param_2 + 1);
          } while ((int)param_2 < iVar5);
        }
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))(0);
      if (cVar2 != '\0') {
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendTexture\\TextureHandlerTarga.cpp");
      iVar5 = FUN_006018db(0,local_3c,0x11d,local_58);
      pcVar11 = "Texture unlock failed";
    }
  }
LAB_006fcf90:
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return 0;
}


