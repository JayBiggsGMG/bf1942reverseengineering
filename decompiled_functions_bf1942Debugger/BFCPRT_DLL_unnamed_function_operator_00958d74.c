/*
 * Program: BF1942_r.exe
 * Function: BFCPRT.DLL::std::operator<<
 * Entry: 00958d74
 * Naming: semantic
 */


basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_> * __cdecl
std::operator<<(basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_> *param_1,
               basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_2)

{
  basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_> *pbVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00958d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar1 = operator<<(param_1,param_2);
  return pbVar1;
}


