/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::clearServers
 * Entry: 00266ea4
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::clearServers(std::string const&) */

void __thiscall
dice::matchmaking::JoinMatchmaking::clearServers(JoinMatchmaking *this,string *param_1)

{
  string sVar1;
  ServerData *this_00;
  JoinMatchmaking *pJVar2;
  ulonglong uVar3;
  int iVar4;
  JoinMatchmaking *local_30 [12];
  
  local_30[0] = *(JoinMatchmaking **)(this + 0x34);
  while (local_30[0] != this + 0x30) {
    this_00 = *(ServerData **)(local_30[0] + 0x1c);
    if (this_00 != (ServerData *)0x0) {
      ServerData::~ServerData(this_00);
      operator_delete(this_00);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  std::
  __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
  ::clear((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
           *)(this + 0x2c));
  sVar1 = *param_1;
  pJVar2 = *(JoinMatchmaking **)(this + 0x28);
  while( true ) {
    if (pJVar2 == this + 0x24) {
      return;
    }
    uVar3 = (ulonglong)(byte)sVar1 & 0x7f;
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 != 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 4);
    }
    if ((uVar3 == 0) ||
       (iVar4 = std::string::compare((string *)(*(int *)(pJVar2 + 8) + 4),param_1), iVar4 == 0))
    break;
    pJVar2 = *(JoinMatchmaking **)(pJVar2 + 4);
  }
  (**(code **)(**(int **)(*(int *)(pJVar2 + 8) + 0x14) + 0x14))();
  return;
}


