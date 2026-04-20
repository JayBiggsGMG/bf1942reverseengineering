/*
 * Program: BF1942_r.exe
 * Function: FID_conflict:`vector_deleting_destructor'
 * Entry: 009293af
 * Naming: semantic
 */


/* Library Function - Multiple Matches With Different Base Names
    public: void * __thiscall ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char>
   > >::`vector deleting destructor'(unsigned int)
    public: void * __thiscall ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > >::`vector deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void FID_conflict__vector_deleting_destructor_(byte param_1)

{
  void *in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00932c4c();
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    _eh_vector_destructor_iterator_(in_ECX,4,*(int *)((int)in_ECX + -4),FUN_00932c4c);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a((int *)((int)in_ECX + -4));
    }
  }
  return;
}


