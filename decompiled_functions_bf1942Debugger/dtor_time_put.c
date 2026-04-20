/*
 * Program: BF1942_r.exe
 * Function: ~time_put<>
 * Entry: 0090c243
 * Naming: semantic
 */


/* Library Function - Multiple Matches With Same Base Name
    protected: virtual __thiscall std::time_put<char,class std::ostreambuf_iterator<char,struct
   std::char_traits<char> > >::~time_put<char,class std::ostreambuf_iterator<char,struct
   std::char_traits<char> > >(void)
    protected: virtual __thiscall std::time_put<unsigned short,class
   std::ostreambuf_iterator<unsigned short,struct std::char_traits<unsigned short> >
   >::~time_put<unsigned short,class std::ostreambuf_iterator<unsigned short,struct
   std::char_traits<unsigned short> > >(void)
    protected: virtual __thiscall std::time_put<wchar_t,class
   std::ostreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> > >::~time_put<wchar_t,class
   std::ostreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> > >(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void ~time_put<>(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bc0708;
  thunk_FUN_00494f3a(in_ECX[1]);
  *in_ECX = &PTR_LAB_00b79464;
  return;
}


