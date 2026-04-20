/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::pbackfail
 * Entry: 007a0f88
 * Naming: semantic
 */


/* std::strstreambuf::pbackfail(int) */

int __thiscall std::strstreambuf::pbackfail(strstreambuf *this,int param_1)

{
  if (*(uint *)(this + 8) <= *(uint *)(this + 4)) {
    return -1;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  if (param_1 == -1) {
    return 0;
  }
  if ((char)param_1 == **(char **)(this + 8)) {
    return param_1;
  }
  if (((byte)this[0x30] & 2) == 0) {
    **(char **)(this + 8) = (char)param_1;
    return param_1;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return -1;
}


