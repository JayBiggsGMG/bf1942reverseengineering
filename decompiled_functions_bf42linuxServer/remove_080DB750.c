// Original: remove
// Cleaned: remove
// Address: 0x080DB750


/* dice::bf::SimpleParser::remove(int) */

int dice::bf::SimpleParser::remove(char *__filename)

{
  int iVar1;
  
  iVar1 = std::
          _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
          ::erase((int *)__filename);
  return iVar1;
}

