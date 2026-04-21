/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::setPersistentPath
 * Entry: 0028dc10
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::setPersistentPath(std::string const&) */

void __thiscall
dice::ref2::io::Win32FileSystem::setPersistentPath(Win32FileSystem *this,string *param_1)

{
  std::string::assign((string *)(this + 0x58),param_1);
  return;
}


