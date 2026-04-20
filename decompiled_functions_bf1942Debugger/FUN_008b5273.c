/*
 * Program: BF1942_r.exe
 * Function: FUN_008b5273
 * Entry: 008b5273
 * Naming: address-based
 */


void FUN_008b5273(float param_1,float param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  float *in_EDX;
  float10 fVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  float fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  fVar3 = (float10)(**(code **)(*DAT_00d35240 + 8))();
  local_8 = (float)fVar3;
  fVar3 = (float10)FUN_007832fb(0xbf800000,param_1,0x3f800000);
  *in_EDX = (float)fVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(0,local_24,0x432,local_40);
  fVar7 = (param_2 / local_8) * 0.1;
  pcVar6 = " ";
  pcVar5 = " ";
  pcVar4 = " ";
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),*in_EDX);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_2);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_1);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(4,local_40,0x433,local_24);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "Not using changeReg!");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return;
}


