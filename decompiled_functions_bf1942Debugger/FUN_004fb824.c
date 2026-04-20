/*
 * Program: BF1942_r.exe
 * Function: FUN_004fb824
 * Entry: 004fb824
 * Naming: address-based
 */


undefined1 FUN_004fb824(void)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined1 uVar5;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14 [4];
  void *local_10;
  undefined4 local_c;
  void *local_8;
  
  pvVar2 = (void *)(**(code **)(*DAT_00c4d2ac + 0x18))(&stack0x00000004);
  local_10 = pvVar2;
  if (pvVar2 == (void *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"BFThreadedInput\\ThreadedInput.cpp");
    iVar3 = FUN_006018db(4,local_30,0x25e,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "TBM: PlayerControlMap dont exist!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    this = local_4c;
LAB_004fb8a8:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    uVar5 = 0;
  }
  else {
    piVar4 = (int *)FUN_004fb1f0(&local_8,&stack0x00000020);
    if (*piVar4 == *(int *)(in_ECX + 0x38)) {
      iVar3 = *(int *)(in_ECX + 0x14);
      pvVar2 = (void *)thunk_FUN_00494ed3(iVar3 * 0xf0);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0xf0,iVar3,(_func_void_ptr_void_ptr *)&LAB_004089f4);
      }
      uVar1 = in_stack_00000020;
      if (pvVar2 == (void *)0x0) {
        FUN_004fb166();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"BFThreadedInput\\ThreadedInput.cpp");
        iVar3 = FUN_006018db(4,local_4c,0x26e,local_30);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "TBM: Unable to allocate memory!");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        this = local_30;
        goto LAB_004fb8a8;
      }
      local_8 = local_10;
      local_c = in_stack_00000020;
      FUN_004fb654(local_14,&local_c);
      local_c = uVar1;
      local_8 = pvVar2;
      FUN_004fb6e7(local_14,&local_c);
    }
    else {
      *(void **)(*piVar4 + 0x10) = pvVar2;
    }
    uVar5 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar5;
}


