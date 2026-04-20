/*
 * Program: BF1942_r.exe
 * Function: FUN_00605306
 * Entry: 00605306
 * Naming: address-based
 */


bool FUN_00605306(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  iVar3 = *(int *)*in_ECX;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = iVar1;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_1);
  iVar3 = (**(code **)(iVar3 + 0x10))(pcVar2,iVar4);
  return iVar3 == iVar1;
}


