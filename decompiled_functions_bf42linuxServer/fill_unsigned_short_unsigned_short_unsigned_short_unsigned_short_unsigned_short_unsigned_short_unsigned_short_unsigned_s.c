// Original: fill<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,std::list<unsigned_short,std::allocator<unsigned_short>>>
// Cleaned: unsigned::short
// Address: 0x08538EA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned
   short> >*, std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   std::list<unsigned short, std::allocator<unsigned short> >
   >(__gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   __gnu_cxx::__normal_iterator<std::list<unsigned short, std::allocator<unsigned short> >*,
   std::vector<std::list<unsigned short, std::allocator<unsigned short> >,
   std::allocator<std::list<unsigned short, std::allocator<unsigned short> > > > >,
   std::list<unsigned short, std::allocator<unsigned short> > const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<std::list<unsigned_short,std::allocator<unsigned_short>>*,std::vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>>,std::list<unsigned_short,std::allocator<unsigned_short>>>
               (list<unsigned_short,std::allocator<unsigned_short>> *param_1,
               list<unsigned_short,std::allocator<unsigned_short>> *param_2,list *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    list<unsigned_short,std::allocator<unsigned_short>>::operator=(param_1,param_3);
  }
  return;
}

