/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::clearPlayerActions
 * Entry: 00401ec4
 * Naming: semantic
 */


/* dice::bf::GameServer::clearPlayerActions() */

void dice::bf::GameServer::clearPlayerActions(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  __tree_node_base *p_Var4;
  undefined8 uVar5;
  __tree_node_base *local_20;
  undefined1 auStack_1c [4];
  int local_18 [6];
  
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node*,1>
                  ::second();
  local_20 = (__tree_node_base *)*piVar1;
  while (p_Var4 = (__tree_node_base *)
                  Metrowerks::details::
                  compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_char_const,unsigned_long>>>,1>
                  ::second(), local_20 != p_Var4) {
    iVar2 = ClientConnection::getPlayer(*(ClientConnection **)(local_20 + 0x10));
    if ((iVar2 != 0) && (iVar3 = ActionBuffer::size(*(ActionBuffer **)(iVar2 + 0x15c)), 4 < iVar3))
    {
      while (iVar3 = ActionBuffer::size(*(ActionBuffer **)(iVar2 + 0x15c)), 4 < iVar3) {
        piVar1 = *(int **)(iVar2 + 0x15c);
        if (*piVar1 != 0) {
          piVar1[4] = *(int *)(piVar1[2] + 0x1c);
          iVar3 = piVar1[2];
          uVar5 = *(undefined8 *)(iVar3 + 0x10);
          *(undefined8 *)(piVar1 + 5) = *(undefined8 *)(iVar3 + 8);
          *(undefined8 *)(piVar1 + 7) = uVar5;
          *(undefined8 *)(piVar1 + 9) = *(undefined8 *)(iVar3 + 0x18);
        }
        local_18[0] = piVar1[2];
        std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>
        ::erase(auStack_1c,piVar1,local_18);
      }
      *(undefined4 *)(iVar2 + 0x18c) = 0;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_20);
  }
  return;
}


