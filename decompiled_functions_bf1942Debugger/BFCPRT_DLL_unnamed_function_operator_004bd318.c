/*
 * Program: BF1942_r.exe
 * Function: BFCPRT.DLL::std::operator<<
 * Entry: 004bd318
 * Naming: semantic
 */


basic_ostream<char,struct_std::char_traits<char>_> * __cdecl
std::operator<<(basic_ostream<char,struct_std::char_traits<char>_> *param_1,
               basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2
               )

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bd318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar1 = operator<<(param_1,param_2);
  return pbVar1;
}


