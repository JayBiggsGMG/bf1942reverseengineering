/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::clearDisplayServerList
 * Entry: 004be354
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::clearDisplayServerList(std::map<std::pair<std::string, int>,
   dice::bf::menu::MenuServer*, std::less<dice::bf::menu::MenuServer>,
   std::allocator<std::pair<dice::bf::menu::MenuServer const, std::less> > >&) */

void __thiscall
dice::bf::menu::InternetMenu::clearDisplayServerList(InternetMenu *this,map *param_1)

{
  string *this_00;
  map *local_50;
  map *local_4c;
  string *local_48;
  map *local_44;
  map *local_40;
  map *local_3c;
  map *local_38;
  
  local_50 = *(map **)(param_1 + 8);
  local_4c = local_50;
  local_3c = local_50;
  while( true ) {
    local_40 = param_1 + 4;
    local_38 = local_40;
    if (local_50 == param_1 + 4) break;
    this_00 = *(string **)(local_50 + 0x1c);
    if (this_00 != (string *)0x0) {
      local_48 = this_00;
      std::string::~string(this_00 + 0xf4);
      std::string::~string(this_00 + 0xe8);
      std::string::~string(this_00 + 0xdc);
      std::string::~string(this_00 + 0xd0);
      std::string::~string(this_00 + 0xc4);
      std::string::~string(this_00 + 0xb8);
      std::string::~string(this_00 + 0xac);
      std::string::~string(this_00 + 0xa0);
      std::string::~string(this_00 + 0x94);
      std::string::~string(this_00 + 0x88);
      std::string::~string(this_00 + 0x7c);
      std::string::~string(this_00 + 0x70);
      std::string::~string(this_00 + 100);
      std::string::~string(this_00 + 0x58);
      std::string::~string(this_00 + 0x4c);
      std::string::~string(this_00 + 0x40);
      std::string::~string(this_00 + 0x34);
      std::string::~string(this_00 + 0x28);
      std::string::~string(this_00 + 0x18);
      std::string::~string(this_00 + 0xc);
      std::string::~string(this_00);
      operator_delete(local_48);
    }
    local_44 = local_50;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_50);
  }
  std::
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
           *)param_1);
  return;
}


