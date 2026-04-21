// Original: __lg<int>
// Cleaned: lg::int
// Address: 0x081AA9A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__lg<int>(int) */

int std::__lg<int>(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 1; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

