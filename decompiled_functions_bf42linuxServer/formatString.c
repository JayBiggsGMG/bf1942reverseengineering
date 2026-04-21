// Original: formatString
// Cleaned: formatString
// Address: 0x0837B0C0


/* dice::ref2::formatString(char const*, ...) */

ref2 * __thiscall dice::ref2::formatString(ref2 *this,char *param_1,...)

{
  allocator local_11c [16];
  char local_10c [256];
  
  vsprintf(local_10c,param_1,&stack0x0000000c);
  std::string::string((string *)this,local_10c,local_11c);
  return this;
}

