// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0842C890


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::io::FlatArchive::m_workMemory = (uchar *)0x0;
      DAT_08755248 = 0;
      DAT_0875524c = 0;
    }
    if (param_1 == 0) {
      std::__simple_alloc<unsigned_char,std::__default_alloc_template<true,0>>::deallocate
                (dice::ref2::io::FlatArchive::m_workMemory,
                 DAT_0875524c - (int)dice::ref2::io::FlatArchive::m_workMemory);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

