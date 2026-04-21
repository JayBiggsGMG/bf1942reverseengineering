// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>>
// Cleaned: AsyncMultiStream::Entry
// Address: 0x084213D0


/* __gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,
   std::vector<dice::ref2::io::AsyncMultiStream::Entry,
   std::allocator<dice::ref2::io::AsyncMultiStream::Entry> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::AsyncMultiStream::Entry*,std::vector<dice::ref2::io::AsyncMultiStream::Entry,std::allocator<dice::ref2::io::AsyncMultiStream::Entry>>>>
                (int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    piVar1 = (int *)*param_1;
    iVar3 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2);
      }
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
      piVar1[3] = param_2[3];
      piVar1[4] = param_2[4];
      *(char *)(piVar1 + 5) = (char)param_2[5];
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 0x18;
  }
  return param_1;
}

