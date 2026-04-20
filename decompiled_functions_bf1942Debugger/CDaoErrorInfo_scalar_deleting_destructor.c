/*
 * Program: BF1942_r.exe
 * Function: CDaoErrorInfo::`scalar_deleting_destructor'
 * Entry: 004953ca
 * Naming: semantic
 */


/* Library Function - Single Match
    public: void * __thiscall CDaoErrorInfo::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2003 Release */

void * __thiscall CDaoErrorInfo::_scalar_deleting_destructor_(CDaoErrorInfo *this,uint param_1)

{
  ~CDaoErrorInfo(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a(this);
  }
  return this;
}


