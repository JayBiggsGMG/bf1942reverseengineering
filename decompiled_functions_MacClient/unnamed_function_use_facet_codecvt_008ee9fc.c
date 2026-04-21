/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::codecvt<wchar_t,char,int>>
 * Entry: 008ee9fc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::codecvt<wchar_t, char, int> const& std::__use_facet<std::codecvt<wchar_t, char, int>
   >(std::locale const&, std::__chooser<(__bool8)1>) */

codecvt * std::__use_facet<std::codecvt<wchar_t,char,int>>(locale *param_1)

{
  ulong uVar1;
  codecvt<wchar_t,char,int> *this;
  codecvt *local_20 [8];
  
  if (codecvt<wchar_t,char,int>::id == 0) {
    locale::id::init_get((id *)&codecvt<wchar_t,char,int>::id);
  }
  uVar1 = codecvt<wchar_t,char,int>::id;
  __get_facet(param_1,codecvt<wchar_t,char,int>::id,(facet **)local_20);
  if (local_20[0] == (codecvt *)0x0) {
    this = operator_new(8);
    if (this != (codecvt<wchar_t,char,int> *)0x0) {
      codecvt<wchar_t,char,int>::codecvt(this,0);
    }
    __add_facet(param_1,uVar1,this,(facet **)local_20);
  }
  return local_20[0];
}


