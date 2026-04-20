// Original: pair
// Cleaned: func_0843F670
// Address: 0x0843F670


/* std::pair<std::string const, dice::ref2::io::BanInfo>::pair(std::string const&,
   dice::ref2::io::BanInfo const&) */

void __thiscall
std::pair<std::string_const,dice::ref2::io::BanInfo>::pair
          (pair<std::string_const,dice::ref2::io::BanInfo> *this,string *param_1,BanInfo *param_2)

{
  undefined4 uVar1;
  
  string::string((string *)this,param_1);
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 8) = uVar1;
  return;
}

