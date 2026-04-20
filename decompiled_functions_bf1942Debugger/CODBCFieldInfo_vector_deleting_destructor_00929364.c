/*
 * Program: BF1942_r.exe
 * Function: CODBCFieldInfo::`vector_deleting_destructor'
 * Entry: 00929364
 * Naming: semantic
 */


/* Library Function - Single Match
    public: void * __thiscall CODBCFieldInfo::`vector deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CODBCFieldInfo::_vector_deleting_destructor_(CODBCFieldInfo *this,uint param_1)

{
  CODBCFieldInfo *pCVar1;
  
  if ((param_1 & 2) == 0) {
    FUN_00932834();
    pCVar1 = this;
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a(this);
    }
  }
  else {
    pCVar1 = this + -4;
    _eh_vector_destructor_iterator_(this,0x10,*(int *)pCVar1,FUN_00932834);
    if ((param_1 & 1) != 0) {
      thunk_FUN_00494f3a(pCVar1);
    }
  }
  return pCVar1;
}


