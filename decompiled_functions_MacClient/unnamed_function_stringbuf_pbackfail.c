/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::pbackfail
 * Entry: 007f3530
 * Naming: semantic
 */


/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  int iVar1;
  
  if (*(uint *)(this + 8) <= *(uint *)(this + 4)) {
    return -1;
  }
  if (param_1 == -1) {
    *(int *)(this + 8) = *(int *)(this + 8) + -1;
    return 0;
  }
  if ((((byte)this[0x24] & 0x10) == 0) && ((char)param_1 != *(char *)(*(uint *)(this + 8) - 1))) {
    return -1;
  }
  iVar1 = *(int *)(this + 8);
  *(char **)(this + 8) = (char *)(iVar1 + -1);
  *(char *)(iVar1 + -1) = (char)param_1;
  return param_1;
}


