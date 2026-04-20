/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048d1d8
 * Entry: 0040a3b7
 * Naming: address-based
 */


undefined1 thunk_FUN_0048d1d8(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  undefined1 uVar6;
  bool bVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_33c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_338;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_334;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_330;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_188 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [32];
  int *piStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  thunk_FUN_0048277b();
  *(undefined1 *)(in_ECX + 0x89c) = 1;
  (**(code **)(*DAT_00c54414 + 0x98))();
  thunk_FUN_0048bb44();
  piStack_10 = (int *)thunk_FUN_0042a3f7();
  uStack_c = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c,"Mods");
  piStack_8 = (int *)(**(code **)(*DAT_00c4d2a0 + 0x28))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_4c,"BFMainNewRend\\Setup.cpp");
  pbStack_330 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x2;
  pbStack_334 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48d291;
  iVar2 = FUN_006018db();
  pbStack_330 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48d2a3;
  piVar3 = piStack_8;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "number of custom games found: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(int)piVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  piVar3 = (int *)0x0;
  if (piStack_8 == (int *)0x0) {
    thunk_FUN_00484812();
    uVar6 = 0;
  }
  else {
    bVar7 = piStack_10 == (int *)0x0;
    if (!bVar7) {
      piVar3 = (int *)*piStack_10;
      bVar7 = piVar3 == piStack_10;
    }
    while (piStack_8 = piVar3, !bVar7) {
      thunk_FUN_00482715();
      thunk_FUN_00471fb2();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_30,abStack_188);
      pbStack_330 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x48d33c;
      FUN_00601cbf();
      cVar1 = (**(code **)(*DAT_00c4d2a0 + 0x10))();
      if (cVar1 != '\0') {
        (**(code **)(*DAT_00c54414 + 0x94))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c,"")
        ;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8,"");
        pbStack_330 = abStack_110;
        pbStack_334 = abStack_12c;
        pbStack_338 = abStack_68;
        pbStack_33c = abStack_f4;
        (**(code **)(*DAT_00c54414 + 0x20))(abStack_4c,abStack_d8,abStack_a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
        uVar4 = (**(code **)(*DAT_00c54414 + 0x90))();
        *(undefined4 *)(in_ECX + 0x88c) = uVar4;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x7d4),abStack_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &pbStack_33c,abStack_30);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 thunk_FUN_0048a0a4(abStack_148);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (in_ECX + 0x80c),pbVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148);
        bVar7 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(in_ECX + 0x80c),"Menu/serverInfo/unknown_game.tga");
        if (bVar7) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (in_ECX + 0x80c),"");
        }
        thunk_FUN_00487668();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_188);
      piVar3 = (int *)*piStack_8;
      bVar7 = piVar3 == piStack_10;
    }
    thunk_FUN_00484812();
    *(undefined1 *)(in_ECX + 0x89c) = 0;
    (**(code **)(*DAT_00c54414 + 0x98))();
    uVar6 = 1;
  }
  thunk_FUN_0042d668();
  thunk_FUN_00482814();
  return uVar6;
}


