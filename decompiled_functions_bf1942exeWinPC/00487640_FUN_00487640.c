// Function: FUN_00487640
// Address: 00487640


void __fastcall FUN_00487640(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"BF1942.exe");
  *(undefined4 *)(param_1 + 0x5bc) = 0xa14aac64;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"Mods/BF1942/Archives/objects.rfa");
  FUN_005c1280(0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  uVar3 = 0;
  uVar2 = 0;
  pcVar1 = (char *)FUN_004431f0("/Archives/objects.rfa",0,0);
  std::operator+(local_1c,pcVar1);
  FUN_005c1280(uVar2,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return;
}


