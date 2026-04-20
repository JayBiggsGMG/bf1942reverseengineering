/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getArchiveId
 * Entry: 005cf6ac
 * Naming: semantic
 */


/* dice::bf::Setup::getArchiveId(int) */

ulonglong __thiscall dice::bf::Setup::getArchiveId(Setup *this,int param_1)

{
  if ((param_1 < 0) && (*(int *)(this + 0x598) + -1 < param_1)) {
    return 0xffffffffffffffff;
  }
  return (ulonglong)*(uint *)(*(int *)(this + 0x594) + param_1 * 4);
}


