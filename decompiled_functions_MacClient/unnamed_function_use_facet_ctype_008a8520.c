/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::ctype<wchar_t>>
 * Entry: 008a8520
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ctype<wchar_t> const& std::__use_facet<std::ctype<wchar_t> >(std::locale const&,
   std::__chooser<(__bool8)1>) */

ctype * std::__use_facet<std::ctype<wchar_t>>(locale *param_1)

{
  ulong uVar1;
  ctype *local_30;
  ctype<wchar_t> *local_2c;
  
  if (ctype<wchar_t>::id == 0) {
    locale::id::init_get((id *)&ctype<wchar_t>::id);
  }
  uVar1 = ctype<wchar_t>::id;
  __get_facet(param_1,ctype<wchar_t>::id,(facet **)&local_30);
  if (local_30 == (ctype *)0x0) {
    local_2c = operator_new(0x2c);
    if (local_2c != (ctype<wchar_t> *)0x0) {
      ctype<wchar_t>::ctype(local_2c,0);
    }
    __add_facet(param_1,uVar1,local_2c,(facet **)&local_30);
  }
  return local_30;
}


