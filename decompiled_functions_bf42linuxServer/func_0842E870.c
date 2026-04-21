// Original: pair
// Cleaned: func_0842E870
// Address: 0x0842E870


/* std::pair<std::string const, dice::ref2::io::FlatArchive::File>::pair(std::string const&,
   dice::ref2::io::FlatArchive::File const&) */

void __thiscall
std::pair<std::string_const,dice::ref2::io::FlatArchive::File>::pair
          (pair<std::string_const,dice::ref2::io::FlatArchive::File> *this,string *param_1,
          File *param_2)

{
  string::string((string *)this,param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0x14);
  return;
}

