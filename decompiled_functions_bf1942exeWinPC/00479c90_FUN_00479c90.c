// Function: FUN_00479c90
// Address: 00479c90


void FUN_00479c90(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [4];
  undefined4 **appuStack_98 [5];
  uint uStack_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [4];
  undefined4 **appuStack_7c [5];
  uint uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [4];
  undefined4 **appuStack_60 [5];
  uint uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_48 [4];
  undefined4 **appuStack_44 [5];
  uint uStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [44];
  
  uStack_b0 = 0;
  uStack_b4 = 0;
  uStack_b8 = 0x479ca6;
  (**(code **)(*DAT_009786e0 + 0x24))();
  uStack_b8 = 0;
  (**(code **)(*DAT_009786e0 + 0x28))(0);
  if (DAT_009786e0[2] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"hostname");
    FUN_00470f10(abStack_80,1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"gametype");
    FUN_00470f10(abStack_9c,1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"mapname");
    FUN_00470f10(abStack_64,1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"version");
    FUN_00470f10(abStack_48,1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"password");
    FUN_00470f10(abStack_2c,1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    bVar1 = std::operator==(abStack_2c,"1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"numplayers");
    iVar2 = FUN_00470f30(1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8,"maxplayers");
    uVar3 = FUN_00470f30(1,&uStack_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_b8);
    if (0x40 < iVar2) {
      iVar2 = 0x40;
    }
    if (uStack_30 < 0x10) {
      appuStack_44[0] = appuStack_44;
    }
    if (uStack_4c < 0x10) {
      appuStack_60[0] = appuStack_60;
    }
    if (uStack_84 < 0x10) {
      appuStack_98[0] = appuStack_98;
    }
    if (uStack_68 < 0x10) {
      appuStack_7c[0] = appuStack_7c;
    }
    FUN_00804120(appuStack_7c[0],appuStack_98[0],appuStack_60[0],appuStack_44[0],bVar1,iVar2,uVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_9c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
  }
  return;
}


