/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::saveServers
 * Entry: 004bae28
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::saveServers(std::map<std::pair<std::string, int>,
   dice::bf::menu::MenuServer*, std::less<dice::bf::menu::MenuServer>,
   std::allocator<std::pair<dice::bf::menu::MenuServer const, std::less> > >&, dice::ref2::io::File)
    */

void __thiscall
dice::bf::menu::InternetMenu::saveServers(undefined8 param_1_00,int param_1,File *param_3)

{
  string *this;
  __tree_node_base *local_1a0;
  __tree_node_base *local_19c;
  __tree_node_base *local_198;
  __tree_node_base *local_194;
  __tree_node_base *local_190;
  char acStack_18c [128];
  char acStack_10c [16];
  char acStack_fc [8];
  undefined1 auStack_f4 [8];
  char acStack_ec [64];
  char acStack_ac [4];
  char acStack_a8 [4];
  char acStack_a4 [16];
  char acStack_94 [8];
  char acStack_8c [2];
  char acStack_8a [8];
  char acStack_82 [2];
  char acStack_80 [2];
  char acStack_7e [2];
  char acStack_7c [2];
  char acStack_7a [16];
  char acStack_6a [2];
  char acStack_68 [16];
  char acStack_58 [8];
  char acStack_50 [16];
  char acStack_40 [64];
  
  local_1a0 = *(__tree_node_base **)(param_1 + 8);
  local_19c = local_1a0;
  local_194 = local_1a0;
  while( true ) {
    local_198 = (__tree_node_base *)(param_1 + 4);
    local_190 = local_198;
    if (local_1a0 == local_198) break;
    _memset(acStack_18c,0,0x14e);
    this = *(string **)(local_1a0 + 0x1c);
    std::string::copy(this,acStack_18c,0x7f,0);
    std::string::copy(this + 0xc,acStack_10c,0xf,0);
    std::string::copy(this + 0x18,acStack_fc,7,0);
    _itoa(*(undefined4 *)(this + 0x24),auStack_f4,10);
    std::string::copy(this + 0x28,acStack_ec,0x3f,0);
    std::string::copy(this + 0x34,acStack_ac,3,0);
    std::string::copy(this + 0x40,acStack_a8,3,0);
    std::string::copy(this + 0xdc,acStack_40,1,0);
    std::string::copy(this + 0x4c,acStack_a4,0xf,0);
    std::string::copy(this + 0x58,acStack_94,7,0);
    std::string::copy(this + 100,acStack_8c,1,0);
    std::string::copy(this + 0x70,acStack_8a,7,0);
    std::string::copy(this + 0x7c,acStack_82,1,0);
    std::string::copy(this + 0x88,acStack_80,1,0);
    std::string::copy(this + 0x94,acStack_7e,1,0);
    std::string::copy(this + 0xa0,acStack_7c,1,0);
    std::string::copy(this + 0xac,acStack_7a,0xf,0);
    std::string::copy(this + 0xb8,acStack_6a,1,0);
    std::string::copy(this + 0xc4,acStack_68,0xf,0);
    std::string::copy(this + 0xe8,acStack_50,0xf,0);
    std::string::copy(this + 0xd0,acStack_58,7,0);
    ref2::io::File::write(param_3,(uint)acStack_18c);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1a0);
  }
  ref2::io::File::close(param_3);
  return;
}


