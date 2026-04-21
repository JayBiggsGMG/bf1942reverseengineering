// Function: FUN_0069f8d0
// Address: 0069f8d0


undefined4 __fastcall FUN_0069f8d0(int param_1)

{
  bool bVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [8];
  undefined4 uStack_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [8];
  undefined4 uStack_e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_e0;
  char *pcStack_dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(*(int *)(DAT_00a5c630 + 0x34) + 8) != '\0') {
    *(undefined1 *)(*(int *)(DAT_00a5c630 + 0x34) + 8) = 0;
    return 1;
  }
  if ((*(int *)(DAT_00973ab8 + 0x6dc) != -1) && (*(int *)(param_1 + 0x14) == 0)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    return 1;
  }
  if (*(int *)(param_1 + 0x14) == 2) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  pbStack_d8 = local_8c;
  pcStack_dc = (char *)0x69f93f;
  FUN_007d0a10();
  pbStack_d8 = local_70;
  pcStack_dc = (char *)0x69f94e;
  FUN_007d0a10();
  bVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::empty
                    (local_8c);
  if (bVar1) goto LAB_0069fc40;
  FUN_006d6450();
  pbStack_d8 = local_54;
  pcStack_dc = (char *)0x69f980;
  FUN_007d0a10();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,local_54);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00447980();
  if (DAT_0095f8d4 == (int *)0x0) {
    pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x69f9c4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_c4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00971eac + 0x7d4));
    iVar4 = FUN_00580ef0();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
    if (iVar4 != 0) goto LAB_0069fa30;
    *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x40) = 0;
    uStack_100 = 0x69fa13;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_c4,(char *)local_8c);
    std::operator+(abStack_ec,pbVar3);
    FUN_0069f5e0();
  }
  else {
LAB_0069fa30:
    cVar2 = FUN_00459fd0();
    if (cVar2 == '\0') {
      pcStack_dc = (char *)0x69fa9a;
      pbStack_d8 = pbVar3;
      FUN_0044ddb0();
      pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x69facb;
      FUN_0044dee0();
      *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 2;
      *(undefined1 *)(DAT_00971eac + 0x3ee) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                (local_70);
      pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x69fb64;
      pbStack_d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_8c);
      pbStack_e0 = local_c4;
      pcStack_dc = "+joinServer %s:%s +isInternet 1";
      uStack_e4 = 0x69fb74;
      FUN_00580eb0();
      if (DAT_0095f8d4 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_ec,pbVar3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_108,local_c4);
        FUN_00454dd0();
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_ec,pbVar3);
        (**(code **)(*DAT_0095f8d4 + 0x120))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_3c," +reconnectPassword ");
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(abStack_ac,
                                (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)&stack0xffffff38);
        std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xfffffef4,pbVar3);
        FUN_00454dd0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      }
    }
    else {
      *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x40) = 0;
      uStack_100 = 0x69fa6f;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_c4,(char *)local_8c);
      std::operator+(abStack_ec,pbVar3);
      FUN_0069f5e0();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
LAB_0069fc40:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  return 1;
}


