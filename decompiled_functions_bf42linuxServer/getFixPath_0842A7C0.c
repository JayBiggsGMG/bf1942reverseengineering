// Original: getFixPath
// Cleaned: getFixPath
// Address: 0x0842A7C0


/* dice::ref2::io::FlatArchive::getFixPath(std::string const&) */

string * dice::ref2::io::FlatArchive::getFixPath(string *param_1)

{
  string *in_stack_0000000c;
  
  std::string::string(param_1,in_stack_0000000c);
  fixPathDelimiters(param_1,'/');
  goUpInPath(param_1);
  return param_1;
}

