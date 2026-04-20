/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringDuplicate
 * Entry: 00529200
 * Naming: semantic
 */


/* dice::meme::Memory::stringDuplicate(char const*) */

undefined8 dice::meme::Memory::stringDuplicate(char *param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = stringLength(param_1);
    uVar1 = stringCreate(iVar2 + 1U);
    memoryCopy((void *)uVar1,param_1,iVar2 + 1U);
  }
  return uVar1;
}


