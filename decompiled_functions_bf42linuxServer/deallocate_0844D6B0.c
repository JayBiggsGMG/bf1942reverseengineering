// Original: deallocate
// Cleaned: deallocate
// Address: 0x0844D6B0


/* std::__simple_alloc<dice::ref2::tool::ExcelLexicon::Element, std::__default_alloc_template<true,
   0> >::deallocate(dice::ref2::tool::ExcelLexicon::Element*, unsigned int) */

void std::
     __simple_alloc<dice::ref2::tool::ExcelLexicon::Element,std::__default_alloc_template<true,0>>::
     deallocate(Element *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

