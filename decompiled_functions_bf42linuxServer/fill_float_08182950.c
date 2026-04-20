// Original: fill<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,std::vector<float,std::allocator<float>>>
// Cleaned: fill::float
// Address: 0x08182950


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<std::vector<float, std::allocator<float> >*,
   std::vector<std::vector<float, std::allocator<float> >, std::allocator<std::vector<float,
   std::allocator<float> > > > >, std::vector<float, std::allocator<float> >
   >(__gnu_cxx::__normal_iterator<std::vector<float, std::allocator<float> >*,
   std::vector<std::vector<float, std::allocator<float> >, std::allocator<std::vector<float,
   std::allocator<float> > > > >, __gnu_cxx::__normal_iterator<std::vector<float,
   std::allocator<float> >*, std::vector<std::vector<float, std::allocator<float> >,
   std::allocator<std::vector<float, std::allocator<float> > > > >, std::vector<float,
   std::allocator<float> > const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,std::vector<float,std::allocator<float>>>
               (vector<float,std::allocator<float>> *param_1,
               vector<float,std::allocator<float>> *param_2,vector *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    vector<float,std::allocator<float>>::operator=(param_1,param_3);
  }
  return;
}

