/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::numpunct<wchar_t>>
 * Entry: 008ab110
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::numpunct<wchar_t> const& std::__use_facet<std::numpunct<wchar_t> >(std::locale const&,
   std::__chooser<(__bool8)1>) */

numpunct * std::__use_facet<std::numpunct<wchar_t>>(locale *param_1)

{
  ulong uVar1;
  numpunct *local_30;
  numpunct<wchar_t> *local_2c;
  
  if (numpunct<wchar_t>::id == 0) {
    locale::id::init_get((id *)&numpunct<wchar_t>::id);
  }
  uVar1 = numpunct<wchar_t>::id;
  __get_facet(param_1,numpunct<wchar_t>::id,(facet **)&local_30);
  if (local_30 == (numpunct *)0x0) {
    local_2c = operator_new(0x34);
    if (local_2c != (numpunct<wchar_t> *)0x0) {
      numpunct<wchar_t>::numpunct(local_2c,0);
    }
    __add_facet(param_1,uVar1,local_2c,(facet **)&local_30);
  }
  return local_30;
}


