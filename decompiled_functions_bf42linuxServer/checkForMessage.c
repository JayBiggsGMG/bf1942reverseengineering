// Original: checkForMessage
// Cleaned: checkForMessage
// Address: 0x081A8CF0


/* dice::ref2::world::ObjectManager::checkForMessage(dice::ref2::world::IObject*,
   dice::ref2::world::TemplateMessage) */

undefined4 dice::ref2::world::ObjectManager::checkForMessage(int param_1,int param_2)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(param_1 + 0x140);
  if (local_1c != *(int **)(param_1 + 0x140)) {
    do {
      if (local_1c[3] == param_2) {
        return 1;
      }
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(param_1 + 0x140));
  }
  return 0;
}

