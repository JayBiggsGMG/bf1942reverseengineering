/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d39c
 * Entry: 0051d39c
 * Naming: address-based
 */


undefined4 FUN_0051d39c(int param_1)

{
  int iVar1;
  void *_Dst;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  char *pcVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
LAB_0051d489:
    if (*(char *)(param_1 + 0xc) != '\0') {
      *(undefined1 *)(in_ECX + 0xc) = 1;
      _Dst = (void *)thunk_FUN_00494ed3(*(undefined2 *)(param_1 + 0x11));
      *(void **)(in_ECX + 0x10) = _Dst;
      memcpy(_Dst,(void *)(param_1 + 0x15),(uint)*(ushort *)(param_1 + 0x13));
      *(uint *)(in_ECX + 0x18) = (uint)*(ushort *)(param_1 + 0x11);
      *(uint *)(in_ECX + 0x1c) = (uint)*(ushort *)(param_1 + 0x13);
LAB_0051d52b:
      if (*(int *)(in_ECX + 0x1c) == *(int *)(in_ECX + 0x18)) {
        *(undefined1 *)(in_ECX + 0xc) = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"BFMultiPlayer\\PBFragmentManager.cpp");
        iVar1 = FUN_006018db(2,local_20,0x92,local_3c);
        uVar3 = *(uint *)(in_ECX + 0x18);
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "dep: passing received full PB packet to PbSv/ClAddEvent; full size="
                              );
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\PBFragmentManager.cpp");
    iVar1 = FUN_006018db(2,local_20,0x82,local_3c);
    pcVar2 = "dep: expected new chat message fragment";
  }
  else {
    if (*(char *)(param_1 + 0xc) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMultiPlayer\\PBFragmentManager.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x73,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "dep: corrupted pb fragment state; attempt to stream several messages at once"
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this_00 = local_20;
      goto LAB_0051d4ed;
    }
    if (*(char *)(in_ECX + 0xc) == '\0') goto LAB_0051d489;
    if ((uint)*(ushort *)(param_1 + 0x13) + *(int *)(in_ECX + 0x1c) <= *(uint *)(in_ECX + 0x18)) {
      memcpy((void *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0x1c)),(void *)(param_1 + 0x15),
             (uint)*(ushort *)(param_1 + 0x13));
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + (uint)*(ushort *)(param_1 + 0x13);
      goto LAB_0051d52b;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\PBFragmentManager.cpp");
    iVar1 = FUN_006018db(2,local_20,0x7b,local_3c);
    pcVar2 = "dep: corrupted chat fragment state; too much data for buffer";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pcVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  this_00 = local_3c;
LAB_0051d4ed:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
  return 0;
}


