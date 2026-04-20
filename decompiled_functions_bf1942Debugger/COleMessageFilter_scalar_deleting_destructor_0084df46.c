/*
 * Program: BF1942_r.exe
 * Function: COleMessageFilter::`scalar_deleting_destructor'
 * Entry: 0084df46
 * Naming: semantic
 */


/* Library Function - Single Match
    public: virtual void * __thiscall COleMessageFilter::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void * __thiscall
COleMessageFilter::_scalar_deleting_destructor_(COleMessageFilter *this,uint param_1)

{
  FUN_0084dd3e();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00494f3a(this);
  }
  return this;
}


