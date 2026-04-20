/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbd43
 * Entry: 004fbd43
 * Naming: address-based
 */


void FUN_004fbd43(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  float10 extraout_ST0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(int *)(in_ECX + 0x14) = param_2;
  uVar1 = FUN_00921ea8();
  *(float *)(in_ECX + 0x1c) = (float)extraout_ST0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  FUN_004fbc6b();
  FUN_004fbc7f();
  FUN_004fb1ca();
  FUN_004fb22a();
  pvVar2 = (void *)thunk_FUN_00494ed3(param_2 * 0xd0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0xd0,param_2,(_func_void_ptr_void_ptr *)&LAB_00408ac6);
  }
  *(void **)(in_ECX + 0x20) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFThreadedInput\\ThreadedInput.cpp");
    iVar3 = FUN_006018db(4,local_3c,0x14f,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Unable to allocate memory to Input");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


