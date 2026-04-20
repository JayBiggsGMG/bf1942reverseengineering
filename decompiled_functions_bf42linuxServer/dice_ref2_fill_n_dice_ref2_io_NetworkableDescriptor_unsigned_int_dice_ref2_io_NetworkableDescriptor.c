// Original: fill_n<dice::ref2::io::NetworkableDescriptor**,unsigned_int,dice::ref2::io::NetworkableDescriptor*>
// Cleaned: io::NetworkableDescriptor
// Address: 0x081442C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::NetworkableDescriptor** std::fill_n<dice::ref2::io::NetworkableDescriptor**,
   unsigned int, dice::ref2::io::NetworkableDescriptor*>(dice::ref2::io::NetworkableDescriptor**,
   unsigned int, dice::ref2::io::NetworkableDescriptor* const&) */

NetworkableDescriptor **
std::
fill_n<dice::ref2::io::NetworkableDescriptor**,unsigned_int,dice::ref2::io::NetworkableDescriptor*>
          (NetworkableDescriptor **param_1,uint param_2,NetworkableDescriptor **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

