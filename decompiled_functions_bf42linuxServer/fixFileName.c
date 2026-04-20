// Original: fixFileName
// Cleaned: fixFileName
// Address: 0x0845DFE0


/* dice::ref2::io::UnixFileSystem::fixFileName(std::string const&) */

UnixFileSystem * __thiscall
dice::ref2::io::UnixFileSystem::fixFileName(UnixFileSystem *this,string *param_1)

{
  std::string::string((string *)this,param_1);
  setLowerCase((string *)this);
  fixPathDelimiters((string *)this,'/');
  return this;
}

