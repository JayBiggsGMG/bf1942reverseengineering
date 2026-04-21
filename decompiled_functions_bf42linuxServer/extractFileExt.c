// Original: extractFileExt
// Cleaned: extractFileExt
// Address: 0x0837B3A0


/* dice::ref2::extractFileExt(std::string const&) */

ref2 * __thiscall dice::ref2::extractFileExt(ref2 *this,string *param_1)

{
  int iVar1;
  allocator local_2c [28];
  
  iVar1 = std::string::rfind((char)param_1,0x2e);
  if (iVar1 == -1) {
    std::string::string((string *)this,"",local_2c);
  }
  else {
    if (*(uint *)(*(int *)param_1 + -0xc) < iVar1 + 1U) {
      std::__throw_out_of_range("basic_string::substr");
    }
    std::string::string((string *)this,param_1,iVar1 + 1U,0xffffffff);
  }
  return this;
}

