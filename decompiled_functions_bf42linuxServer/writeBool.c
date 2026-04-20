// Original: writeBool
// Cleaned: writeBool
// Address: 0x083E1160


/* dice::ref2::io::BitStream::writeBool(bool) */

undefined1 __thiscall dice::ref2::io::BitStream::writeBool(BitStream *this,bool param_1)

{
  writeUnsigned(this,(uint)param_1,1);
  return param_1;
}

