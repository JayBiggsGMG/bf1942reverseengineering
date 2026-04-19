// Function: FUN_006ac290
// Address: 006ac290


undefined4 __fastcall FUN_006ac290(int param_1)

{
  int iVar1;
  char cVar2;
  undefined3 uVar8;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar7;
  undefined3 extraout_var;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_c0 [16];
  undefined4 uStack_b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_70 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_54 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_38 [28];
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  uVar8 = (undefined3)((uint)DAT_00a5c630 >> 8);
  if (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) != '\0') goto LAB_006ac4e3;
  FUN_0045cea0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_8c,"TEAM_CHAT_AXIS");
  FUN_005815b0();
  uStack_b0 = 0x6ac2ff;
  puVar3 = (ushort *)
           std::operator+((ushort *)local_54,
                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)&DAT_008d89a4);
  std::operator+(local_38,puVar3);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_54);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_8c,"TEAM_CHAT_ALLIES");
  FUN_005815b0();
  uStack_b0 = 0x6ac366;
  puVar3 = (ushort *)
           std::operator+((ushort *)local_70,
                          (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)&DAT_008d89a4);
  std::operator+(local_1c,puVar3);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_70);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  piVar4 = (int *)FUN_0045ce60();
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x454));
  if (uVar5 != 0) {
    piVar6 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
      if ((piVar6 != (int *)0x0) && (piVar4 != (int *)0x0)) {
        iVar1 = *piVar6;
        (**(code **)(*piVar4 + 0x44))();
        uStack_b0 = 0x6ac4cc;
        (**(code **)(iVar1 + 0x178))();
      }
    }
    else {
      (**(code **)(*piVar6 + 0x90))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x44))();
        cVar2 = FUN_006a8db0();
        if (cVar2 == '\0') {
          (**(code **)(*piVar4 + 0x18))();
          FUN_0045d1a0();
          if (piVar4[0x2b] == 1) {
            FUN_0045d1a0();
            pbVar7 = local_38;
LAB_006ac43f:
            pbVar7 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)std::operator+(local_70,pbVar7);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::operator+=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                          *)local_8c,pbVar7);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_70);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (local_54);
          }
          else if (piVar4[0x2b] == 2) {
            FUN_0045d1a0();
            pbVar7 = local_1c;
            goto LAB_006ac43f;
          }
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    (abStack_c0,
                     (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)local_8c);
          FUN_006a8e10();
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::
          ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      *)local_8c);
        }
      }
    }
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_38);
  uVar8 = extraout_var;
LAB_006ac4e3:
  return CONCAT31(uVar8,1);
}


