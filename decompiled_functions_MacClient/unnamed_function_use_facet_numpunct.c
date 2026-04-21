/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::numpunct<char>>
 * Entry: 007f5424
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::numpunct<char> const& std::__use_facet<std::numpunct<char> >(std::locale const&,
   std::__chooser<(__bool8)1>) */

numpunct * std::__use_facet<std::numpunct<char>>(locale *param_1)

{
  ulong uVar1;
  numpunct<char> *this;
  numpunct *local_20 [8];
  
  if (numpunct<char>::id == 0) {
    locale::id::init_get((id *)&numpunct<char>::id);
  }
  uVar1 = numpunct<char>::id;
  __get_facet(param_1,numpunct<char>::id,(facet **)local_20);
  if (local_20[0] == (numpunct *)0x0) {
    this = operator_new(0x30);
    if (this != (numpunct<char> *)0x0) {
      numpunct<char>::numpunct(this,0);
    }
    __add_facet(param_1,uVar1,this,(facet **)local_20);
  }
  return local_20[0];
}


