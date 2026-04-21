/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::ctype<char>>
 * Entry: 007f2474
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ctype<char> const& std::__use_facet<std::ctype<char> >(std::locale const&,
   std::__chooser<(__bool8)1>) */

ctype * std::__use_facet<std::ctype<char>>(locale *param_1)

{
  ulong uVar1;
  ctype<char> *pcVar2;
  ctype *local_20 [8];
  
  if (ctype<char>::id == 0) {
    locale::id::init_get((id *)&ctype<char>::id);
  }
  uVar1 = ctype<char>::id;
  __get_facet(param_1,ctype<char>::id,(facet **)local_20);
  if (local_20[0] == (ctype *)0x0) {
    pcVar2 = operator_new(0x18);
    if (pcVar2 != (ctype<char> *)0x0) {
      ctype<char>::ctype(pcVar2,0,0,0);
    }
    __add_facet(param_1,uVar1,pcVar2,(facet **)local_20);
  }
  return local_20[0];
}


