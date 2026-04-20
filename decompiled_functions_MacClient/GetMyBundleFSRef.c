/*
 * Program: Battlefield 1942
 * Function: GetMyBundleFSRef
 * Entry: 00009870
 * Naming: semantic
 */


/* GetMyBundleFSRef(FSRef*) */

undefined8 GetMyBundleFSRef(FSRef *param_1)

{
  undefined8 uVar1;
  double local_10 [2];
  
  local_10[0] = 9.88131291682493e-324;
  if (param_1 == (FSRef *)0x0) {
    uVar1 = 0xffffffffffffffce;
  }
  else {
    uVar1 = _GetProcessBundleLocation(local_10,param_1);
  }
  return uVar1;
}


