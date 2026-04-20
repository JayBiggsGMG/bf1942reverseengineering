/*
 * Program: BF1942_r.exe
 * Function: FUN_0051cbce
 * Entry: 0051cbce
 * Naming: address-based
 */


undefined4 FUN_0051cbce(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
LAB_0051ccc1:
    if (*(char *)(param_1 + 0xc) != '\0') {
      *(undefined1 *)(in_ECX + 0xc) = 1;
      *(uint *)(in_ECX + 0x10) = (uint)(*(char *)(param_1 + 0xe) == '\0');
      memset((void *)(in_ECX + 0x14),0,0x41);
      memcpy((void *)(in_ECX + 0x14),(void *)(param_1 + 0x16),(uint)*(byte *)(param_1 + 0x15));
      *(uint *)(in_ECX + 0x58) = (uint)*(byte *)(param_1 + 0x14);
      if (*(char *)(param_1 + 0xd) == '\0') {
        uVar3 = *(undefined4 *)(param_1 + 0x10);
      }
      else {
        uVar3 = 0xffffffff;
      }
      *(undefined4 *)(in_ECX + 0x5c) = uVar3;
      *(undefined1 *)(in_ECX + 0x60) = *(undefined1 *)(param_1 + 0xd);
      *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(param_1 + 0xf);
      *(uint *)(in_ECX + 100) = (uint)*(byte *)(param_1 + 0x15);
LAB_0051cd8d:
      if (*(int *)(in_ECX + 100) == *(int *)(in_ECX + 0x58)) {
        *(undefined1 *)(in_ECX + 0xc) = 0;
        if (param_2 != -1) {
          *(int *)(in_ECX + 0x5c) = param_2;
        }
        (**(code **)(*DAT_00c06104 + 0x124))(in_ECX + 0x10);
      }
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\StringManager.cpp");
    iVar1 = FUN_006018db(2,local_20,0x84,local_3c);
    pcVar4 = "dep: expected new chat message fragment";
  }
  else {
    if (*(char *)(param_1 + 0xc) != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMultiPlayer\\StringManager.cpp");
      iVar1 = FUN_006018db(2,local_3c,0x75,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "dep: corrupted chat fragment state; attempt to stream several messages at once"
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this = local_20;
      goto LAB_0051cd25;
    }
    if (*(char *)(in_ECX + 0xc) == '\0') goto LAB_0051ccc1;
    sVar2 = strlen((char *)(in_ECX + 0x14));
    if (*(byte *)(param_1 + 0x15) + sVar2 < 0x41) {
      memcpy((void *)(sVar2 + 0x14 + in_ECX),(void *)(param_1 + 0x16),
             (uint)*(byte *)(param_1 + 0x15));
      *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + (uint)*(byte *)(param_1 + 0x15);
      goto LAB_0051cd8d;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMultiPlayer\\StringManager.cpp");
    iVar1 = FUN_006018db(2,local_20,0x7d,local_3c);
    pcVar4 = "dep: corrupted chat fragment state; too much data for buffer";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pcVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  this = local_3c;
LAB_0051cd25:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return 0;
}


