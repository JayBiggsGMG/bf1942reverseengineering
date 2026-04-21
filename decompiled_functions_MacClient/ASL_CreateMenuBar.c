/*
 * Program: Battlefield 1942
 * Function: ASL::CreateMenuBar
 * Entry: 000055e8
 * Naming: semantic
 */


/* ASL::CreateMenuBar() */

void ASL::CreateMenuBar(void)

{
  __CFString *p_Var1;
  
  p_Var1 = (__CFString *)___CFStringMakeConstantString("MenuBar");
  SetMenuBarFromNib(p_Var1);
  return;
}


