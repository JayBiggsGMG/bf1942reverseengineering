/*
 * Program: Battlefield 1942
 * Function: ASL::GetCurrentLanguageID
 * Entry: 00006814
 * Naming: semantic
 */


/* ASL::GetCurrentLanguageID(int, char*) */

void ASL::GetCurrentLanguageID(int param_1,char *param_2)

{
  __CFString *p_Var1;
  
  p_Var1 = (__CFString *)___CFStringMakeConstantString("LANGUAGE");
  GetResStringAsCString(p_Var1,param_2,param_1);
  return;
}


