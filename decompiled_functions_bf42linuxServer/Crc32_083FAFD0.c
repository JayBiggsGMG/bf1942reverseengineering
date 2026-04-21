// Original: ~Crc32
// Cleaned: Crc32
// Address: 0x083FAFD0


/* dice::ref2::io::Crc32::~Crc32() */

void __thiscall dice::ref2::io::Crc32::~Crc32(Crc32 *this)

{
  if (m_crc32Table != (void *)0x0) {
    operator_delete__(m_crc32Table);
    m_crc32Table = (void *)0x0;
  }
  return;
}

