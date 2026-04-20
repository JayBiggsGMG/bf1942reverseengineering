// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0845E050


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::io::UnixFileStream::fileDescriptors = (_Rb_tree_node *)0x0;
      dice::ref2::io::UnixFileStream::fileDescriptors =
           (_Rb_tree_node *)
           std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
           allocate(1);
      DAT_087573dc = 0;
      *(undefined4 *)dice::ref2::io::UnixFileStream::fileDescriptors = 0;
      *(undefined4 *)(dice::ref2::io::UnixFileStream::fileDescriptors + 4) = 0;
      *(_Rb_tree_node **)(dice::ref2::io::UnixFileStream::fileDescriptors + 8) =
           dice::ref2::io::UnixFileStream::fileDescriptors;
      *(_Rb_tree_node **)(dice::ref2::io::UnixFileStream::fileDescriptors + 0xc) =
           dice::ref2::io::UnixFileStream::fileDescriptors;
    }
    if (param_1 == 0) {
      if (DAT_087573dc != 0) {
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                  ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                   &dice::ref2::io::UnixFileStream::fileDescriptors,
                   *(_Rb_tree_node **)(dice::ref2::io::UnixFileStream::fileDescriptors + 4));
        *(_Rb_tree_node **)(dice::ref2::io::UnixFileStream::fileDescriptors + 8) =
             dice::ref2::io::UnixFileStream::fileDescriptors;
        *(undefined4 *)(dice::ref2::io::UnixFileStream::fileDescriptors + 4) = 0;
        *(_Rb_tree_node **)(dice::ref2::io::UnixFileStream::fileDescriptors + 0xc) =
             dice::ref2::io::UnixFileStream::fileDescriptors;
        DAT_087573dc = 0;
      }
      std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
                (dice::ref2::io::UnixFileStream::fileDescriptors,1);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

