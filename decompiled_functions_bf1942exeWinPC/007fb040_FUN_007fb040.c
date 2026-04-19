// Function: FUN_007fb040
// Address: 007fb040


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fb040(void)

{
  uint uVar1;
  
  DAT_00a8fb30 = 0;
  DAT_00a8fb28 = 0;
  DAT_00a8fb2c = 0;
  DAT_0095ac7c = 0xffffffff;
  DAT_00a8fb34 = 0;
  FUN_007fac70(*(undefined4 *)(DAT_00a8fcc0 + 4));
  *(int *)(DAT_00a8fcc0 + 4) = DAT_00a8fcc0;
  _DAT_00a8fcc4 = 0;
  *(int *)DAT_00a8fcc0 = DAT_00a8fcc0;
  *(int *)(DAT_00a8fcc0 + 8) = DAT_00a8fcc0;
  if (DAT_00a8fcb8 != 0) {
    do {
      if (DAT_00a8fcb8 == 0) {
        return;
      }
      uVar1 = DAT_00a8fcb4 + -1 + DAT_00a8fcb8;
      if (DAT_00a8fcb0 <= uVar1) {
        uVar1 = uVar1 - DAT_00a8fcb0;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (DAT_00a8fcac + uVar1 * 4));
      DAT_00a8fcb8 = DAT_00a8fcb8 + -1;
    } while (DAT_00a8fcb8 != 0);
    DAT_00a8fcb4 = 0;
    DAT_00a8fcb8 = 0;
  }
  return;
}


