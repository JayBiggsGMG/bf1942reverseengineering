// Original: __copy<std::vector<int,std::allocator<int>>const*,std::vector<int,std::allocator<int>>*>
// Cleaned: const::int
// Address: 0x08439100


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<int, std::allocator<int> >* std::__copy<std::vector<int, std::allocator<int> >
   const*, std::vector<int, std::allocator<int> >*>(std::vector<int, std::allocator<int> > const*,
   std::vector<int, std::allocator<int> > const*, std::vector<int, std::allocator<int> >*,
   std::random_access_iterator_tag) */

vector * std::
         __copy<std::vector<int,std::allocator<int>>const*,std::vector<int,std::allocator<int>>*>
                   (vector *param_1,int param_2,vector<int,std::allocator<int>> *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - (int)param_1 >> 2) * -0x55555555;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    vector<int,std::allocator<int>>::operator=(param_3,param_1);
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  }
  return (vector *)param_3;
}

