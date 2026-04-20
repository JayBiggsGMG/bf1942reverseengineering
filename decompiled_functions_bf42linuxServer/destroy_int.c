// Original: __destroy_aux<std::vector<int,std::allocator<int>>*>
// Cleaned: destroy::int
// Address: 0x08439180


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::vector<int, std::allocator<int> >*>(std::vector<int,
   std::allocator<int> >*, std::vector<int, std::allocator<int> >*, __false_type) */

void std::__destroy_aux<std::vector<int,std::allocator<int>>*>
               (vector<int,std::allocator<int>> *param_1,vector<int,std::allocator<int>> *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    vector<int,std::allocator<int>>::~vector(param_1);
  }
  return;
}

