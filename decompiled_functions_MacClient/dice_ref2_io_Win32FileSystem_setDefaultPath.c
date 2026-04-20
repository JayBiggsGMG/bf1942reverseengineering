/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::setDefaultPath
 * Entry: 0028dbb8
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::setDefaultPath(std::string const&) */

void __thiscall
dice::ref2::io::Win32FileSystem::setDefaultPath(Win32FileSystem *this,string *param_1)

{
  std::string::assign((string *)(this + 0x40),param_1);
  return;
}


