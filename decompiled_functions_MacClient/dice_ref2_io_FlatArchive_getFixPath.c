/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::getFixPath
 * Entry: 00289d50
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::getFixPath(std::string const&) */

void dice::ref2::io::FlatArchive::getFixPath(string *param_1)

{
  string *in_r5;
  
  std::string::string(param_1,in_r5);
  fixPathDelimiters(param_1,'/');
  FUN_00289c38(param_1);
  return;
}


