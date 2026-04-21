// Original: setCurrentFile
// Cleaned: setCurrentFile
// Address: 0x08362460


/* dice::ref2::LoadStat::setCurrentFile(std::string const&) */

void dice::ref2::LoadStat::setCurrentFile(string *param_1)

{
  if (*(int *)param_1 != 0) {
    std::string::assign(param_1 + 4);
  }
  return;
}

