/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::setTempPath
 * Entry: 0028dbe4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::setTempPath(std::string const&) */

void __thiscall dice::ref2::io::Win32FileSystem::setTempPath(Win32FileSystem *this,string *param_1)

{
  std::string::assign((string *)(this + 0x4c),param_1);
  return;
}


