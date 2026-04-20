// Original: extractFileName
// Cleaned: extractFileName
// Address: 0x0837B410


/* dice::ref2::extractFileName(std::string const&) */

ref2 * __thiscall dice::ref2::extractFileName(ref2 *this,string *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = std::string::rfind((char)param_1,0x5c);
  iVar2 = std::string::rfind((char)param_1,0x2f);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 == -1) {
    std::string::string((string *)this,param_1);
  }
  else {
    if (*(uint *)(*(int *)param_1 + -0xc) < iVar1 + 1U) {
      std::__throw_out_of_range("basic_string::substr");
    }
    std::string::string((string *)this,param_1,iVar1 + 1U,0xffffffff);
  }
  return this;
}

