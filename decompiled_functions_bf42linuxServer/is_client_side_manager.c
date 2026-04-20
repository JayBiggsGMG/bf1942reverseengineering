// Original: is_client_side_manager
// Cleaned: side::manager
// Address: 0x08318BD0


/* dice::ref2::world::ObjectiveManager::is_client_side_manager() const */

bool dice::ref2::world::ObjectiveManager::is_client_side_manager(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameClient);
  return iVar1 != 0;
}

