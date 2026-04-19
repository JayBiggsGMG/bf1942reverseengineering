// Function: FUN_007f9db0
// Address: 007f9db0


void FUN_007f9db0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = DAT_00a8fc64 + DAT_00a8fc68 + -1;
  uVar3 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
  iVar2 = uVar3 * -4;
  if (DAT_00a8fc60 <= uVar3) {
    uVar3 = uVar3 - DAT_00a8fc60;
  }
  if (*(int *)(*(int *)(DAT_00a8fc5c + uVar3 * 4) + (iVar1 + iVar2) * 4) != 0) {
    iVar1 = DAT_00a8fc64 + DAT_00a8fc68 + -1;
    uVar3 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
    iVar2 = uVar3 * -4;
    if (DAT_00a8fc60 <= uVar3) {
      uVar3 = uVar3 - DAT_00a8fc60;
    }
    (**(code **)(**(int **)(*(int *)(DAT_00a8fc5c + uVar3 * 4) + (iVar1 + iVar2) * 4) + 4))();
  }
  if ((DAT_00a8fc68 != 0) && (DAT_00a8fc68 = DAT_00a8fc68 + -1, DAT_00a8fc68 == 0)) {
    DAT_00a8fc64 = 0;
  }
  if (DAT_00a8fcb8 != 0) {
    uVar3 = DAT_00a8fcb4 + -1 + DAT_00a8fcb8;
    if (DAT_00a8fcb0 <= uVar3) {
      uVar3 = uVar3 - DAT_00a8fcb0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (DAT_00a8fcac + uVar3 * 4));
    DAT_00a8fcb8 = DAT_00a8fcb8 + -1;
    if (DAT_00a8fcb8 == 0) {
      DAT_00a8fcb4 = 0;
    }
  }
  if (DAT_00a8fc98 != 0) {
    uVar3 = DAT_00a8fc94 + -1 + DAT_00a8fc98;
    if (DAT_00a8fc90 <= uVar3) {
      uVar3 = uVar3 - DAT_00a8fc90;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (DAT_00a8fc8c + uVar3 * 4));
    DAT_00a8fc98 = DAT_00a8fc98 + -1;
    if (DAT_00a8fc98 == 0) {
      DAT_00a8fc94 = 0;
    }
  }
  return;
}


