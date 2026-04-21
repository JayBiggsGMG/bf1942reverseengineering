/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
 * Entry: 00802734
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > > const&
   std::__use_facet<std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >
   >(std::locale const&, std::__chooser<(__bool8)1>) */

num_get * std::__use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                    (locale *param_1)

{
  ulong uVar1;
  undefined4 *puVar2;
  num_get *local_20 [8];
  
  if (num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id == 0) {
    locale::id::init_get
              ((id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id);
  }
  uVar1 = num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id;
  __get_facet(param_1,num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id,
              (facet **)local_20);
  if (local_20[0] == (num_get *)0x0) {
    puVar2 = operator_new(8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR__facet_00966bf8;
      puVar2[1] = 0;
      *puVar2 = &PTR__num_get_009673c0;
    }
    __add_facet(param_1,uVar1,puVar2,(facet **)local_20);
  }
  return local_20[0];
}


