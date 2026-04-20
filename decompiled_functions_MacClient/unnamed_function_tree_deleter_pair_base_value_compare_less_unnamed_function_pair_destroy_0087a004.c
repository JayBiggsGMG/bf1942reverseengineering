/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::destroy
 * Entry: 0087a004
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<wchar_t const, unsigned long>, std::__base_value_compare<wchar_t,
   unsigned long, std::less<wchar_t> >, std::allocator<std::pair<wchar_t const, unsigned long> >
   >::destroy(std::__tree_deleter<std::pair<wchar_t const, unsigned long>,
   std::__base_value_compare<wchar_t, unsigned long, std::less<wchar_t> >,
   std::allocator<std::pair<wchar_t const, unsigned long> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
::destroy(__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
          *this,node *param_1)

{
  if (*(node **)param_1 != (node *)0x0) {
    destroy(this,*(node **)param_1);
  }
  if (*(node **)(param_1 + 4) != (node *)0x0) {
    destroy(this,*(node **)(param_1 + 4));
  }
  operator_delete(param_1);
  return;
}


