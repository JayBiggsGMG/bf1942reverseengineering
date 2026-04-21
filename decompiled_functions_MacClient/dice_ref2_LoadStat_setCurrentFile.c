/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LoadStat::setCurrentFile
 * Entry: 00392a38
 * Naming: semantic
 */


/* dice::ref2::LoadStat::setCurrentFile(std::string const&) */

void __thiscall dice::ref2::LoadStat::setCurrentFile(LoadStat *this,string *param_1)

{
  if (*(int *)this != 0) {
    std::string::assign((string *)(this + 4),param_1);
  }
  return;
}


