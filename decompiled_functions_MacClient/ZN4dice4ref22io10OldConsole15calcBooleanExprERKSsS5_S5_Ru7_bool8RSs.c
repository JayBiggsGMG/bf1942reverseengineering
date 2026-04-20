/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io10OldConsole15calcBooleanExprERKSsS5_S5_Ru7__bool8RSs
 * Entry: 00292bbc
 * Naming: semantic
 */


ulonglong __ZN4dice4ref22io10OldConsole15calcBooleanExprERKSsS5_S5_Ru7__bool8RSs
                    (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined1 *param_5,byte *param_6)

{
  uint uVar1;
  undefined1 uVar2;
  
  uVar2 = __ZN4dice4ref22io12console_exprERKSsS4_S4_RSs(param_2,param_3,param_4,param_6);
  *param_5 = uVar2;
  if (((ulonglong)*param_6 << 0x20) >> 0x27 == 0) {
    uVar1 = *param_6 & 0x7f;
  }
  else {
    uVar1 = *(uint *)(param_6 + 4);
  }
  return (ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25;
}


