/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vars::list
 * Entry: 005e9bd0
 * Naming: semantic
 */


/* dice::bf::Vars::list() */

void __thiscall dice::bf::Vars::list(Vars *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_005e95f0();
  std::string::string((string *)this,pcVar1);
  if (pcVar1 != (char *)0x0) {
    _free(pcVar1);
  }
  return;
}


