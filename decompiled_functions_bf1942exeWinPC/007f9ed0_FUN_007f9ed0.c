// Function: FUN_007f9ed0
// Address: 007f9ed0


void __fastcall
FUN_007f9ed0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_c [4];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (param_1,0,*(uint *)npos_exref);
  while( true ) {
    local_8 = DAT_00a8fc64 + DAT_00a8fc68;
    iVar4 = local_8 + -1;
    uVar3 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
    iVar1 = uVar3 * -4;
    if (DAT_00a8fc60 <= uVar3) {
      uVar3 = uVar3 - DAT_00a8fc60;
    }
    iVar4 = (**(code **)(**(int **)(*(int *)(DAT_00a8fc5c + uVar3 * 4) + (iVar4 + iVar1) * 4) + 0xc)
            )(local_c,1);
    if (iVar4 != 1) break;
    cVar2 = local_c[0];
    if (cVar2 == '\n') {
      return;
    }
    if (cVar2 != '\r') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (param_1,cVar2);
    }
  }
  return;
}


