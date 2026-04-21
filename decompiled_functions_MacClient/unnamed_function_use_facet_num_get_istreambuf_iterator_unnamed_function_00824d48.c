/*
 * Program: Battlefield 1942
 * Function: std::use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
 * Entry: 00824d48
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > > const&
   std::use_facet<std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >
   >(std::locale const&) */

num_get * std::use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                    (locale *param_1)

{
  num_get *pnVar1;
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  pnVar1 = __use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                     (param_1,local_10);
  return pnVar1;
}


