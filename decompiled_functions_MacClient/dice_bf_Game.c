/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::Game
 * Entry: 0054eff8
 * Naming: semantic
 */


/* dice::bf::Game::Game() */

void * __thiscall dice::bf::Game::Game(Game *this)

{
  void *pvVar1;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00971830;
  *(undefined **)this = &DAT_00934338;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(Game **)(this + 0x34) = this + 0x30;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(Game **)(this + 0x48) = this + 0x44;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(Game **)(this + 0x54) = this + 0x50;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x5c));
  *(undefined4 *)(this + 0x68) = 0;
  this[0x6c] = (Game)0x0;
  this[0x6d] = (Game)0x0;
  this[0x6e] = (Game)0x0;
  this[0x75] = (Game)0x0;
  *(float *)(this + 0x78) = 0.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  *(float *)(this + 0x84) = 0.0;
  *(float *)(this + 0x88) = 50.0;
  *(float *)(this + 0x8c) = 300.0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (Game)0x0;
  ___cxa_vec_ctor((longlong)(int)this + 0xa0,2,0xc,
                  std::vector<std::string,std::allocator<std::string>>::vector,
                  std::vector<std::string,std::allocator<std::string>>::~vector);
  ___cxa_vec_ctor((longlong)(int)this + 0xb8,2,0xc,
                  std::vector<std::string,std::allocator<std::string>>::vector,
                  std::vector<std::string,std::allocator<std::string>>::~vector);
  this[0xd0] = (Game)0x0;
  *(undefined4 *)(this + 0xdc) = 2;
  this[0xe0] = (Game)0x0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  pvVar1 = operator_new__(0x100);
  *(void **)(this + 0x108) = pvVar1;
  pvVar1 = operator_new__(0x100);
  *(void **)(this + 0x10c) = pvVar1;
  pvVar1 = operator_new__(0x100);
  *(void **)(this + 0x104) = pvVar1;
  _memset(*(void **)(this + 0x108),0,0x100);
  _memset(*(void **)(this + 0x10c),0,0x100);
  pvVar1 = _memset(*(void **)(this + 0x104),0,0x100);
  return pvVar1;
}


