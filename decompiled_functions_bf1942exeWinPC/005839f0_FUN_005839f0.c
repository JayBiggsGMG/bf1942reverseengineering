// Function: FUN_005839f0
// Address: 005839f0


bool __thiscall
FUN_005839f0(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0x14);
  iVar3 = *(int *)*param_1;
  iVar4 = iVar1;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_2);
  iVar3 = (**(code **)(iVar3 + 0x10))(pcVar2,iVar4);
  return iVar3 == iVar1;
}


