/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::validate
 * Entry: 00250a60
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00250adc) */
/* WARNING: Removing unreachable block (ram,0x00250b50) */
/* dice::ref2::rend::DX8BlockManager::validate(__bool8) */

undefined8 __thiscall
dice::ref2::rend::DX8BlockManager::validate(DX8BlockManager *this,char param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  int *local_40;
  DX8BlockManager *local_3c;
  string asStack_38 [12];
  string asStack_2c [44];
  
  local_40 = (int *)0x0;
  if (param_2 == '\0') {
    if (this[0x68] != (DX8BlockManager)0x0) {
      std::string::string(asStack_2c,"cache/block.dat");
      local_40 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_2c,0,2,0);
      std::string::~string(asStack_2c);
    }
  }
  else {
    std::string::string(asStack_38,"cache/block.dat");
    local_40 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_38,2,0,0);
    std::string::~string(asStack_38);
  }
  local_3c = *(DX8BlockManager **)(this + 0x10);
  bVar1 = true;
  while (local_3c != this + 0xc) {
    cVar3 = (**(code **)(**(int **)(local_3c + 0x18) + 0x90))
                      (*(int **)(local_3c + 0x18),param_2,local_40);
    bVar2 = false;
    if ((cVar3 != '\0') && (bVar1)) {
      bVar2 = true;
    }
    bVar1 = bVar2;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_3c);
  }
  uVar4 = 0;
  cVar3 = (**(code **)(**(int **)(this + 0x18) + 0x90))(*(int **)(this + 0x18),param_2,local_40);
  if ((cVar3 != '\0') && (bVar1)) {
    uVar4 = 1;
  }
  if (local_40 != (int *)0x0) {
    (**(code **)(*local_40 + 4))();
  }
  return uVar4;
}


