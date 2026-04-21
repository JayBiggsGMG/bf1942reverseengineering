/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::splashscreenURL
 * Entry: 0053f080
 * Naming: semantic
 */


/* dice::bf::BfMenu::splashscreenURL() */

undefined8 dice::bf::BfMenu::splashscreenURL(void)

{
  _ShellExecuteA(0,"open","http://www.EAGAMEADVANTAGE.com",0,0,1);
  _Sleep(1000);
  exit();
  return 1;
}


