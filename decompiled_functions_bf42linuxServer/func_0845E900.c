// Original: pair
// Cleaned: func_0845E900
// Address: 0x0845E900


/* std::pair<std::string const, dice::ref2::io::FileInfo>::pair(std::pair<std::string const,
   dice::ref2::io::FileInfo> const&) */

void __thiscall
std::pair<std::string_const,dice::ref2::io::FileInfo>::pair
          (pair<std::string_const,dice::ref2::io::FileInfo> *this,pair *param_1)

{
  string::string((string *)this,(string *)param_1);
  dice::ref2::io::FileInfo::FileInfo((FileInfo *)(this + 4),(FileInfo *)(param_1 + 4));
  return;
}

