/*
 * Program: BF1942_r.exe
 * Function: _atexit
 * Entry: 00921f43
 * Naming: semantic
 */


/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2003 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  int iVar1;
  
  iVar1 = __onexit(param_1);
  return (iVar1 != 0) - 1;
}


