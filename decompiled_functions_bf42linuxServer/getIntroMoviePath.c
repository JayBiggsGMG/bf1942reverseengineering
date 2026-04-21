// Original: getIntroMoviePath
// Cleaned: getIntroMoviePath
// Address: 0x080D73E0


/* dice::bf::Setup::getIntroMoviePath(std::string) const */

int dice::bf::Setup::getIntroMoviePath(int param_1)

{
  int unaff_EBX;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)&stack0xfffffff4);
  if (unaff_EBX == *(int *)(param_1 + 0x424)) {
    param_1 = param_1 + 0x430;
  }
  else {
    param_1 = unaff_EBX + 0x14;
  }
  return param_1;
}

