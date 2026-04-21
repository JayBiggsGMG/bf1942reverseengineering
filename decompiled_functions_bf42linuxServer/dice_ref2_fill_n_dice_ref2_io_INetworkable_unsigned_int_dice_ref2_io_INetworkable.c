// Original: fill_n<dice::ref2::io::INetworkable**,unsigned_int,dice::ref2::io::INetworkable*>
// Cleaned: io::INetworkable
// Address: 0x084383C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::INetworkable** std::fill_n<dice::ref2::io::INetworkable**, unsigned int,
   dice::ref2::io::INetworkable*>(dice::ref2::io::INetworkable**, unsigned int,
   dice::ref2::io::INetworkable* const&) */

INetworkable **
std::fill_n<dice::ref2::io::INetworkable**,unsigned_int,dice::ref2::io::INetworkable*>
          (INetworkable **param_1,uint param_2,INetworkable **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

