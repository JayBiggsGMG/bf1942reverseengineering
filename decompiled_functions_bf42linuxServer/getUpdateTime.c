// Original: getUpdateTime
// Cleaned: getUpdateTime
// Address: 0x0847F7D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIMain::getUpdateTime() */

longdouble __thiscall dice::bf::ai::AIMain::getUpdateTime(AIMain *this)

{
  int *piVar1;
  timeval local_14;
  
  piVar1 = *(int **)(this + 0xb0);
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  return ((longdouble)local_14.tv_sec + (longdouble)local_14.tv_usec / (longdouble)_DAT_086a2d40) -
         ((longdouble)piVar1[1] / (longdouble)_DAT_086a2d40 + (longdouble)*piVar1);
}

