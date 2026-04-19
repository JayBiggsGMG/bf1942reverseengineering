// Function: FUN_0060f300
// Address: 0060f300


int __thiscall
FUN_0060f300(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  undefined1 local_54;
  uint local_53;
  undefined4 local_4c;
  undefined4 local_48;
  char local_44 [64];
  char local_4 [4];
  
  local_48 = *(undefined4 *)(param_1 + 0xa8);
  sVar3 = 0x20;
  local_53 = local_53 & 0xffff0fff | 0x1000;
  local_4c = 0x1002;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  strncpy(local_44,pcVar2,sVar3);
  sVar3 = 4;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_3);
  strncpy(local_4,pcVar2,sVar3);
  local_54 = 1;
  cVar1 = (**(code **)(**(int **)(param_1 + 0xd8) + 4))(&local_54,0x54);
  return (-(uint)(cVar1 != '\0') & 0xfffffffa) + 6;
}


