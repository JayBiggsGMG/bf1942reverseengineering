// Function: FUN_007c9f00
// Address: 007c9f00


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_007c9f00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,param_2);
  *(int *)(param_1 + 0x28) = param_4 + -6;
  iVar6 = 1 << ((byte)(param_4 + -6) & 0x1f);
  iVar1 = 1 << ((byte)(param_5 + -6) & 0x1f);
  *(int *)(param_1 + 0x2c) = param_5 + -6;
  *(int *)(param_1 + 0x30) = iVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x34) = iVar1;
  iVar1 = iVar1 * iVar6;
  *(int *)(param_1 + 0x24) = param_3;
  iVar6 = *(int *)(param_3 + 0xc508);
  iVar2 = FUN_0045baf0(iVar1 * 0x10);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (-1 < iVar1 + -1) {
    puVar5 = (undefined1 *)(iVar2 + 0xc);
    do {
      *(undefined4 *)(puVar5 + -0xc) = 0;
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + -4) = 0;
      *puVar5 = 0;
      puVar5 = puVar5 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(int *)(param_1 + 0x1c) = iVar2;
  iVar1 = FUN_0045baf0(0x68);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_1c,(char *)param_2);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(this);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,pcVar3);
    uVar4 = FUN_007255c0(local_38,iVar6 + 1,1,6,param_4,param_5);
  }
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  if (iVar1 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return param_1;
}


