/*
 * Program: Battlefield 1942
 * Function: std::locale::global
 * Entry: 0079f4ec
 * Naming: semantic
 */


/* std::locale::global() */

undefined * std::locale::global(void)

{
  locale *plVar1;
  
  if (DAT_00aaa8e0 == '\0') {
    plVar1 = (locale *)classic();
    locale((locale *)&DAT_00aaa8c8,plVar1);
    ___register_global_object(&DAT_00aaa8c8,~locale,&DAT_00aaa8d0);
    DAT_00aaa8e0 = '\x01';
  }
  return &DAT_00aaa8c8;
}


