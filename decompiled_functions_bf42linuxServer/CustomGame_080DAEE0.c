// Original: CustomGame
// Cleaned: CustomGame
// Address: 0x080DAEE0


/* dice::bf::CustomGame::CustomGame(dice::bf::CustomGame const&) */

void __thiscall dice::bf::CustomGame::CustomGame(CustomGame *this,CustomGame *param_1)

{
  int iVar1;
  int iVar2;
  string *psVar3;
  uint uVar4;
  
  std::string::string((string *)this,(string *)param_1);
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::string::string((string *)(this + 8),(string *)(param_1 + 8));
  std::string::string((string *)(this + 0xc),(string *)(param_1 + 0xc));
  std::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  std::string::string((string *)(this + 0x14),(string *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  uVar4 = iVar1 - iVar2 >> 2;
  iVar2 = std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::allocate(uVar4);
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x18) = iVar2;
  *(uint *)(this + 0x20) = iVar2 + uVar4 * 4;
  psVar3 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),iVar2,0);
  *(string **)(this + 0x1c) = psVar3;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}

