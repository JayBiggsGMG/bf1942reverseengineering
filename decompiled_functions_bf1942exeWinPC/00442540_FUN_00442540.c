// Function: FUN_00442540
// Address: 00442540


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00442540(int param_1)

{
  int iVar1;
  char unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_008c578c;
  uStack_c = 0x442555;
  iVar1 = (**(code **)(*DAT_0095f8d4 + 8))();
  if (iVar1 != 0) {
    uStack_c = 0x442568;
    iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if (iVar1 != 2) {
      if (*(char *)(param_1 + 0x8c0) == '\0') {
        *(undefined1 *)(param_1 + 0x8c0) = 1;
        *(char *)(param_1 + 0x8c1) = unaff_retaddr;
        return;
      }
      uStack_c = 0x44259b;
      iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
      if (iVar1 != 3) {
        *(undefined1 *)(param_1 + 0x8c0) = 0;
        uStack_c = 0x4425b6;
        iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
        if (iVar1 == 4) {
          uStack_c = 0x4425c6;
          FUN_006a7e30();
          uStack_c = DAT_00973338;
          fStack_10 = 6.258388e-39;
          (**(code **)(*DAT_0095f8d4 + 0x78))();
          fStack_10 = (float)*(int *)(*(int *)(DAT_00a5c630 + 0x10) + 0x14) * _DAT_008c409c;
        }
        else {
          if (unaff_retaddr == '\0') {
            uStack_c = 0x442606;
            FUN_006a7e30();
          }
          else {
            uStack_c = 0x4425ff;
            FUN_006a8740();
          }
          uStack_c = 0x442611;
          DAT_00973338 = (**(code **)(*DAT_0095f8d4 + 0x74))();
          uStack_c = 4;
          fStack_10 = 6.258495e-39;
          (**(code **)(*DAT_0095f8d4 + 0x78))();
          fStack_10 = 0.0;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_2c,"Default");
        FUN_007f9830();
      }
    }
  }
  return;
}


