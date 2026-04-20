/*
 * Program: Battlefield 1942
 * Function: dice::bf::checkForEvilCDKey
 * Entry: 005cf3ec
 * Naming: semantic
 */


/* dice::bf::checkForEvilCDKey() */

undefined8 dice::bf::checkForEvilCDKey(void)

{
  __CFString *p_Var1;
  size_t sVar2;
  char local_90;
  char local_8f;
  char local_8e;
  char local_8d;
  
  p_Var1 = (__CFString *)
           ___CFStringMakeConstantString
                     ("SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc");
  ASL::GetPrefAsCString(p_Var1,&local_90,0x80,0);
  sVar2 = _strlen(&local_90);
  if ((((3 < sVar2) && (local_90 == '0')) && (local_8f == '9')) &&
     ((local_8e == '0' && (local_8d == '1')))) {
    p_Var1 = (__CFString *)___CFStringMakeConstantString("kErrIllegalAppCopy");
    ASL::ErrorDie(p_Var1);
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  return 1;
}


