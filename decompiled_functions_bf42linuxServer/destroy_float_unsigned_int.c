// Original: __destroy_aux<std::pair<float,unsigned_int>*>
// Cleaned: unsigned::int
// Address: 0x08539EA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::pair<float, unsigned int>*>(std::pair<float, unsigned int>*,
   std::pair<float, unsigned int>*, __false_type) */

void std::__destroy_aux<std::pair<float,unsigned_int>*>(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
  }
  return;
}

