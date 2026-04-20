/*
 * Program: BF1942_r.exe
 * Function: FID_conflict:`vector_deleting_destructor'
 * Entry: 0082f5fd
 * Naming: semantic
 */


/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall __non_rtti_object::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_cast::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_typeid::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
     7 names - too many to list
   
   Library: Visual Studio 2003 Release */

void FID_conflict__vector_deleting_destructor_(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_0082d3a2();
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a();
    }
  }
  else {
    thunk_FUN_00417ee8(in_ECX,0xc,*(undefined4 *)(in_ECX + -4),&LAB_0082e01a);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}


