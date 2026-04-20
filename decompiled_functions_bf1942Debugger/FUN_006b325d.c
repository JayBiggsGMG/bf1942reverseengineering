/*
 * Program: BF1942_r.exe
 * Function: FUN_006b325d
 * Entry: 006b325d
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006b325d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
  iVar2 = FUN_006ae5ab();
  if (iVar2 == 0) {
    FUN_006b28eb();
  }
  puVar3 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 8)) {
      if (DAT_00c74750 == '\0') {
        this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               thunk_FUN_00494e6c(0x20);
        if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
          this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
          ;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        }
        local_c = this;
        iVar2 = thunk_FUN_00494e6c(0x4c);
        iVar4 = 0;
        if (iVar2 != 0) {
          iVar4 = FUN_007349ed(param_1,(int)&uStack_8 + 3,0);
        }
        *(int *)(this + 0x1c) = iVar4;
        if (uStack_8._3_1_ == '\0') {
          if (iVar4 != 0) {
            FUN_00734680();
            thunk_FUN_00494f3a(iVar4);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
          thunk_FUN_00494f3a(this);
          local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(this,param_1);
          FUN_006b22cd(&local_c);
        }
      }
      else {
        local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
      }
      return local_c;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)*puVar3,param_1);
    if (bVar1) break;
    puVar3 = puVar3 + 1;
  }
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)*puVar3;
}


