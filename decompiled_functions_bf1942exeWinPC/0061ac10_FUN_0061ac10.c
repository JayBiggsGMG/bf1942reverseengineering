// Function: FUN_0061ac10
// Address: 0061ac10


void __fastcall
FUN_0061ac10(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  local_4 = uVar3;
  (**(code **)(*param_1 + 0x10))(&local_4,4);
  iVar1 = *param_1;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](param_2,0);
  (**(code **)(iVar1 + 0x10))(pcVar2,uVar3);
  return;
}


