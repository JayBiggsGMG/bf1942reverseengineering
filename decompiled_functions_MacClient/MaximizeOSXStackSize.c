/*
 * Program: Battlefield 1942
 * Function: MaximizeOSXStackSize
 * Entry: 0000dc30
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MaximizeOSXStackSize() */

undefined8 MaximizeOSXStackSize(void)

{
  int iVar1;
  rlimit local_10;
  
  iVar1 = _getrlimit(3,&local_10);
  if (iVar1 == 0) {
    local_10.rlim_cur._0_4_ = local_10.rlim_max._0_4_;
    local_10.rlim_cur._4_4_ = local_10.rlim_max._4_4_;
    iVar1 = _setrlimit(3,&local_10);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


