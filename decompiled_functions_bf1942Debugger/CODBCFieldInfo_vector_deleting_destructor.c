/*
 * Program: BF1942_r.exe
 * Function: CODBCFieldInfo::`vector_deleting_destructor'
 * Entry: 0075ed7e
 * Naming: semantic
 */


/* Library Function - Single Match
    public: void * __thiscall CODBCFieldInfo::`vector deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CODBCFieldInfo::_vector_deleting_destructor_(CODBCFieldInfo *this,uint param_1)

{
  CODBCFieldInfo *pCVar1;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_0048214e();
    pCVar1 = this;
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a(this);
    }
  }
  else {
    pCVar1 = this + -4;
    thunk_FUN_00417ee8(this,0x10,*(undefined4 *)pCVar1,&LAB_00737337);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f9e(pCVar1);
    }
  }
  return pCVar1;
}


