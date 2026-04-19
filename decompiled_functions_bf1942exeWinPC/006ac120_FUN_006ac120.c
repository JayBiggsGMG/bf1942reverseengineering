// Function: FUN_006ac120
// Address: 006ac120


undefined4 __fastcall FUN_006ac120(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_90 [16];
  undefined4 uStack_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [36];
  
  if (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb5) == '\0') {
    FUN_0045cea0();
    piVar3 = (int *)FUN_0045ce60();
    uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            length((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (param_1 + 0x454));
    if (uVar4 != 0) {
      piVar5 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
        if (piVar5 != (int *)0x0) {
          if (piVar3 != (int *)0x0) {
            iVar1 = *piVar5;
            (**(code **)(*piVar3 + 0x44))();
            uStack_80 = 0x6ac261;
            (**(code **)(iVar1 + 0x178))();
            return 1;
          }
          uStack_80 = 0x6ac277;
          (**(code **)(*piVar5 + 0x178))();
        }
      }
      else {
        (**(code **)(*piVar5 + 0x94))();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x44))();
          cVar2 = FUN_006a8db0();
          if (cVar2 == '\0') {
            pcVar6 = (char *)(**(code **)(*piVar3 + 0x18))();
            uStack_80 = 0x6ac1c9;
            pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )std::operator+(abStack_24,pcVar6);
            std::operator+(abStack_40,pbVar7);
            FUN_0045d1a0();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_40);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_24);
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      (abStack_90,
                       (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)&stack0xffffffa4);
            FUN_006a8e10();
            std::
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ::
            ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                      ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                        *)&stack0xffffffa4);
            return 1;
          }
        }
      }
    }
  }
  return 1;
}


