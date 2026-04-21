/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::Level::Level
 * Entry: 00291178
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::Level::Level() */

void __thiscall dice::ref2::io::OldConsole::Level::Level(Level *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(Level **)(this + 8) = this + 4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(Level **)(this + 0x14) = this + 0x10;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x1c));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  reset(this);
  return;
}


