/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::exit
 * Entry: 0033e348
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::exit() */

undefined8 __thiscall dice::ref2::menu::Ref2System::exit(Ref2System *this)

{
  Texture *this_00;
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  Ref2System *local_30 [12];
  
  uVar3 = meme::System::exit((System *)this);
  this_00 = *(Texture **)(this + 100);
  if (this_00 != (Texture *)0x0) {
    Texture::~Texture(this_00);
    operator_delete(this_00);
  }
  local_30[0] = *(Ref2System **)(this + 0x60);
  while (local_30[0] != this + 0x5c) {
    piVar1 = *(int **)(local_30[0] + 0x18);
    uVar2 = piVar1[4];
    iVar4 = (int)((ulonglong)uVar2 - 1);
    piVar1[4] = iVar4;
    if (((ulonglong)uVar2 - 1 == 0) && (piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    if (iVar4 == 1) {
      std::
      __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      ::erase_one<std::string>((string *)&m_globalFonts);
      uVar2 = piVar1[4];
      piVar1[4] = (int)((ulonglong)uVar2 - 1);
      if (((ulonglong)uVar2 - 1 == 0) && (piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  return uVar3;
}


