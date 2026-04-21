/*
 * Program: Battlefield 1942
 * Function: FSRefSetCurrentDirectory
 * Entry: 00009724
 * Naming: semantic
 */


/* FSRefSetCurrentDirectory(FSRef const*, FSRef*) */

void FSRefSetCurrentDirectory(FSRef *param_1,FSRef *param_2)

{
  int iVar1;
  undefined1 auStack_410 [1040];
  
  iVar1 = internal_SetVolFromFSRef(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = _FSRefMakePath(param_1,auStack_410,0x400), iVar1 == 0)) {
    _internal_chdir(auStack_410);
  }
  return;
}


