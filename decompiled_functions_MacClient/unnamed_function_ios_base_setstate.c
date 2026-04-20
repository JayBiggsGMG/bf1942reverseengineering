/*
 * Program: Battlefield 1942
 * Function: std::ios_base::setstate
 * Entry: 00821cf0
 * Naming: semantic
 */


/* std::ios_base::setstate(std::ios_base::iostate) */

void __thiscall std::ios_base::setstate(ios_base *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = rdstate(SUB84(_param_1,0));
  uVar1 = operator|(uVar1,param_2);
  clear(_param_1,uVar1);
  return;
}


