/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3621
 * Entry: 006f3621
 * Naming: address-based
 */


undefined4 FUN_006f3621(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = in_ECX[0xd];
  if (DAT_00c74f78 == '\0') {
    if ((*(int *)(DAT_00c1c248 + 0x2d8) != 0) &&
       (*(char *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0xe9) != '\0')) {
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x3fb,local_20);
    iVar3 = iVar1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "release3DDevice() and pause rendering inFrame:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this_00 = local_20;
  }
  else {
    if (*(int *)(DAT_00c1c248 + 0x2d8) != 0) {
      thunk_FUN_004a0111(1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar3 = FUN_006018db(0,local_20,0x403,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "force reInit3DDevice()");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this_00 = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
  in_ECX[0xd] = 1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x50))();
  }
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  if (in_ECX[0x24] != 0) {
    thunk_FUN_004a0111(1);
    (**(code **)(*in_ECX + 0x1c0))(0);
    if (DAT_00c74f78 != '\0') {
      (**(code **)(*in_ECX + 0x1c0))(1);
      if (*(int *)(DAT_00c1c248 + 0x2d8) != 0) {
        thunk_FUN_004a0111(0);
      }
      if (DAT_00c74f78 != '\0') {
        if (iVar1 != 0) {
          (**(code **)(*in_ECX + 0x4c))();
        }
        in_ECX[0xd] = iVar1;
        DAT_00c74f78 = '\0';
        return 1;
      }
    }
    in_ECX[0xd] = 0;
    DAT_00c74f78 = '\0';
    return 1;
  }
  return 0;
}


