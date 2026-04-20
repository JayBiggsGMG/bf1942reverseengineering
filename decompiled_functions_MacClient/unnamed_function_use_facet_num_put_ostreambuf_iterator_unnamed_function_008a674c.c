/*
 * Program: Battlefield 1942
 * Function: std::__use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
 * Entry: 008a674c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > > const&
   std::__use_facet<std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> > > >(std::locale const&, std::__chooser<(__bool8)1>) */

num_put * std::
          __use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                    (locale *param_1)

{
  ulong uVar1;
  undefined4 *puVar2;
  num_put *local_30 [12];
  
  if (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id == 0) {
    locale::id::init_get
              ((id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                      id);
  }
  uVar1 = num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::id;
  __get_facet(param_1,num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                      id,(facet **)local_30);
  if (local_30[0] == (num_put *)0x0) {
    puVar2 = operator_new(8);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      *puVar2 = &PTR__num_put_0096fb40;
    }
    __add_facet(param_1,uVar1,puVar2,(facet **)local_30);
  }
  return local_30[0];
}


