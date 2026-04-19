// Function: FUN_006d1bc0
// Address: 006d1bc0


void FUN_006d1bc0(void)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar5;
  wchar_t *_Str2;
  wchar_t *_Str1;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar7;
  undefined4 *puVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_188;
  int local_184;
  undefined4 local_180;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_17c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *local_178;
  undefined4 uStack_174;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_16c;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_168;
  undefined4 uStack_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [28];
  char cStack_144;
  undefined4 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_120 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_e8 [224];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_8 [8];
  
  local_184 = FUN_0045baf0(0x48);
  if (local_184 != 0) {
    *(int *)local_184 = local_184;
  }
  if ((int *)(local_184 + 4) != (int *)0x0) {
    *(int *)(local_184 + 4) = local_184;
  }
  local_180 = 0;
  (**(code **)(*DAT_009a2380 + 0x28))(&stack0x00000004,0,&local_188);
  if (unaff_EBX == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120,"");
    iVar3 = FUN_005821a0(4,abStack_120,0,abStack_104);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No directories found!");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_120);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104);
  }
  pbVar6 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)0x0;
  pbStack_17c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)0x0;
  local_178 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)0x0;
  uStack_174 = 0;
  pbStack_16c = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)0x0;
  pbStack_168 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)0x0;
  uStack_164 = 0;
  pbVar5 = pbStack_17c;
  pbVar7 = local_178;
  if (unaff_EBP == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*unaff_EBP;
  }
  for (; pbStack_17c = pbVar5, local_178 = pbVar7, puVar8 != unaff_EBP;
      puVar8 = (undefined4 *)*puVar8) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar8 + 2));
    uStack_140 = puVar8[10];
    uStack_138 = puVar8[0xc];
    cStack_144 = *(char *)(puVar8 + 9);
    uStack_134 = puVar8[0xd];
    uStack_130 = puVar8[0xe];
    uStack_12c = puVar8[0xf];
    uStack_128 = puVar8[0x10];
    uStack_124 = puVar8[0x11];
    if (cStack_144 != '\0') {
      uVar4 = FUN_005815b0(abStack_120,abStack_160);
      FUN_006d0c50(uVar4);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_120);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160);
    pbVar5 = pbStack_17c;
    pbVar7 = local_178;
  }
  FUN_006d0a80(pbVar5,pbVar7);
  local_188 = pbVar5;
  if (pbVar5 != pbVar7) {
    do {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_104,local_188);
      if (unaff_EBP == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)*unaff_EBP;
      }
      for (; puVar8 != unaff_EBP; puVar8 = (undefined4 *)*puVar8) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_160,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar8 + 2));
        uStack_140 = puVar8[10];
        uStack_138 = puVar8[0xc];
        cStack_144 = *(char *)(puVar8 + 9);
        uStack_134 = puVar8[0xd];
        uStack_130 = puVar8[0xe];
        uStack_12c = puVar8[0xf];
        uStack_128 = puVar8[0x10];
        uStack_124 = puVar8[0x11];
        if (cStack_144 != '\0') {
          pbVar9 = abStack_104;
          pbVar5 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)FUN_005815b0(abStack_e8,abStack_160);
          bVar2 = std::operator==(pbVar5,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                          *)pbVar9);
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (abStack_e8);
          pbVar5 = pbStack_16c;
          if (bVar2) {
            for (; pbVar5 != pbVar6; pbVar5 = pbVar5 + 0x1c) {
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)abStack_120,pbVar5);
              _Str2 = (wchar_t *)
                      std::
                      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                               *)abStack_104);
              _Str1 = (wchar_t *)
                      std::
                      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ::c_str((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                               *)abStack_120);
              iVar3 = _wcsicmp(_Str1,_Str2);
              if (iVar3 == 0) {
                std::
                basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ::
                ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                            *)abStack_120);
                goto LAB_006d1eda;
              }
              std::
              basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              ::
              ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)abStack_120);
            }
            FUN_006d0ff0(abStack_8,abStack_160);
            FUN_006d0c50(abStack_104);
            pbVar6 = pbStack_168;
          }
        }
LAB_006d1eda:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160);
        pbVar5 = pbStack_17c;
        pbVar7 = local_178;
      }
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)abStack_104);
      pbVar1 = pbStack_16c;
      local_188 = local_188 + 0x1c;
    } while (local_188 != pbVar7);
    pbVar7 = pbStack_16c;
    if (pbStack_16c !=
        (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
         *)0x0) {
      for (; pbVar7 != pbVar6; pbVar7 = pbVar7 + 0x1c) {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (pbVar7);
      }
      FUN_0045bb60(pbVar1);
    }
  }
  pbVar6 = local_178;
  pbVar7 = pbVar5;
  if (pbVar5 != (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)0x0) {
    for (; pbVar7 != pbVar6; pbVar7 = pbVar7 + 0x1c) {
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                (pbVar7);
    }
    FUN_0045bb60(pbVar5);
  }
  if (unaff_EBP == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *unaff_EBP;
  }
  FUN_00478870(&local_184,uVar4,unaff_EBP);
  FUN_0045bb60(unaff_EBP);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_8);
  return;
}


