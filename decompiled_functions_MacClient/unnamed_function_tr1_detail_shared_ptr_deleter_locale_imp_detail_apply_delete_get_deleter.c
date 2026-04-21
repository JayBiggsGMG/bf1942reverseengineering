/*
 * Program: Battlefield 1942
 * Function: std::tr1::detail::shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete>::get_deleter
 * Entry: 008ef730
 * Naming: semantic
 */


/* std::tr1::detail::shared_ptr_deleter<std::__locale_imp,
   std::detail::apply_delete>::get_deleter(std::type_info const&) const */

longlong __thiscall
std::tr1::detail::shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete>::get_deleter
          (shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete> *this,type_info *param_1)

{
  char cVar2;
  longlong lVar1;
  
  cVar2 = type_info::operator==(param_1,(type_info *)&std::detail::apply_delete::typeinfo);
  if (cVar2 == '\0') {
    lVar1 = 0;
  }
  else {
    lVar1 = (longlong)(int)this + 0xc;
  }
  return lVar1;
}


