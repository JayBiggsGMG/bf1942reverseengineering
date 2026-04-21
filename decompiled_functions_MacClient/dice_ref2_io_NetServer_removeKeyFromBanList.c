/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::removeKeyFromBanList
 * Entry: 0027a290
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::removeKeyFromBanList(std::string const&) */

undefined8 __thiscall
dice::ref2::io::NetServer::removeKeyFromBanList(NetServer *this,string *param_1)

{
  char cVar1;
  __tree_node_base *local_20 [8];
  
  local_20[0] = *(__tree_node_base **)(this + 0xd8);
  while( true ) {
    if (ZEXT48(local_20[0]) == ((longlong)(int)this + 0xd4U & 0xffffffff)) {
      return 0;
    }
    cVar1 = std::operator==(ZEXT48(local_20[0]) + 0xc,param_1);
    if (cVar1 != '\0') break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io7BanInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
            ((longlong)(int)this + 0xd0,local_20[0]);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(this + 0xd8);
  return 1;
}


