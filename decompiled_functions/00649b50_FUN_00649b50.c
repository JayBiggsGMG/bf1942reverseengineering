// Function: FUN_00649b50
// Address: 00649b50


undefined4 * __thiscall
FUN_00649b50(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [20];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,param_2);
  FUN_005812a0();
  FUN_00574290(&param_2,local_54);
  if (param_2 !=
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (param_1 + 0x1c)) {
    puVar3 = *(undefined4 **)(param_2 + 0x28);
    (**(code **)*puVar3)();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    return puVar3;
  }
  puVar3 = (undefined4 *)0x0;
  FUN_005811a0(0x2f);
  if (local_24 != 0) {
    uVar4 = 0;
    uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            substr(local_38,(uint)local_1c,0);
    cVar1 = FUN_006498f0(uVar2,uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (cVar1 != '\0') {
      puVar3 = (undefined4 *)FUN_00649530(local_54);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return puVar3;
}


