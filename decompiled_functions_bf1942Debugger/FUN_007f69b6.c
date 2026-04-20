/*
 * Program: BF1942_r.exe
 * Function: FUN_007f69b6
 * Entry: 007f69b6
 * Naming: address-based
 */


void FUN_007f69b6(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  local_c = iVar1;
  if (iVar1 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"numBots > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AI\\AIRadio.cpp");
    iVar2 = FUN_006018db(3,local_28,0x3d,local_44);
    iVar3 = iVar1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Number max of bots is ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  thunk_FUN_00494ed3(iVar1 << 2);
  iVar3 = FUN_007f6854();
  in_ECX[1] = iVar3;
  thunk_FUN_00494ed3(0x2d0);
  iVar3 = FUN_007f68ca();
  local_8 = 0;
  *in_ECX = iVar3;
  if (0 < iVar1) {
    do {
      thunk_FUN_00494ed3(0xf0);
      iVar2 = local_8 * 4;
      uVar4 = FUN_007f6940();
      *(undefined4 *)(iVar2 + in_ECX[1]) = uVar4;
      iVar3 = 0;
      iVar1 = 0;
      do {
        *(undefined1 *)(iVar1 + *in_ECX) = 0;
        *(undefined4 *)(iVar3 + *(int *)(in_ECX[1] + iVar2)) = 0;
        iVar1 = iVar1 + 0xc;
        iVar3 = iVar3 + 4;
      } while (iVar1 < 0x2d0);
      local_8 = local_8 + 1;
    } while (local_8 < local_c);
  }
  DAT_00d349b0 = in_ECX;
  return;
}


