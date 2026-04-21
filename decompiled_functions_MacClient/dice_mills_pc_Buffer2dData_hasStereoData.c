/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer2dData::hasStereoData
 * Entry: 0021cad4
 * Naming: semantic
 */


/* dice::mills::pc::Buffer2dData::hasStereoData() */

ulonglong __thiscall dice::mills::pc::Buffer2dData::hasStereoData(Buffer2dData *this)

{
  return (ulonglong)(LZCOUNT(2 - *(int *)(*(int *)(this + 0x30) + 0x1c)) << 0x20) >> 0x25;
}


