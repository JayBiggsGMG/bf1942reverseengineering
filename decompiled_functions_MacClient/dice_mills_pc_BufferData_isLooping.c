/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::isLooping
 * Entry: 0021e66c
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::isLooping() */

ulonglong __thiscall dice::mills::pc::BufferData::isLooping(BufferData *this)

{
  return (-(ulonglong)((byte)this[0xd] & (byte)this[0xc]) << 0x20) >> 0x3f;
}


