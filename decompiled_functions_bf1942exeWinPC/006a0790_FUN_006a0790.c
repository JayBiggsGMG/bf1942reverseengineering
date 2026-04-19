// Function: FUN_006a0790
// Address: 006a0790


void __fastcall FUN_006a0790(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [16];
  undefined4 uStack_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *local_48;
  undefined4 *local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  local_48 = (char *)0x6a07a0;
  FUN_00583840();
  local_48 = "ServerListFavorites.dat";
  pcStack_4c = (char *)0x6a07b0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_0069b790();
  pcStack_4c = "Ph";
  pcStack_4c = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  pcStack_50 = "Settings/Profiles";
  pbStack_58 = local_38;
  pcStack_54 = "%s/%s/%s";
  uStack_5c = 0x6a07cd;
  FUN_00580eb0();
  local_48 = (char *)0x0;
  pcStack_4c = (char *)0x1;
  pcStack_50 = (char *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,local_38);
  pcStack_54 = (char *)FUN_00445c40(local_1c);
  pbStack_58 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6a0800;
  cVar1 = FUN_00583a20();
  local_48 = (char *)0x6a0812;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (cVar1 != '\0') {
    if (local_3c != (undefined4 *)0x0) {
      pcStack_4c = (char *)0x6a082b;
      (**(code **)*local_3c)();
    }
    pcStack_4c = (char *)(param_1 + 0x2f0);
    pcStack_50 = (char *)0x6a0839;
    FUN_0069fc60();
  }
  local_48 = (char *)0x6a0843;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  local_48 = (char *)0x6a084c;
  FUN_00583850();
  return;
}


