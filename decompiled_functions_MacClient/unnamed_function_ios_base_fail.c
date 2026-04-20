/*
 * Program: Battlefield 1942
 * Function: std::ios_base::fail
 * Entry: 00821f04
 * Naming: semantic
 */


/* std::ios_base::fail() const */

ulonglong __thiscall std::ios_base::fail(ios_base *this)

{
  undefined1 uVar2;
  ulonglong uVar1;
  
  uVar2 = operator|(4,1);
  uVar1 = operator&(this[0x32],uVar2);
  return (-(uVar1 & 0xff) << 0x20) >> 0x3f;
}


