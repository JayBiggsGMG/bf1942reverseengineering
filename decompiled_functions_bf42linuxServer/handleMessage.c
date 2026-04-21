// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08069900


/* dice::bf::LogService::handleMessage(std::list<std::string, std::allocator<std::string > >&,
   std::list<std::string, std::allocator<std::string > >&) */

undefined4 __thiscall
dice::bf::LogService::handleMessage(LogService *this,list *param_1,list *param_2)

{
  undefined4 local_dc [4];
  undefined1 local_cc [16];
  int *local_bc;
  int *local_ac;
  int *local_9c;
  int *local_8c;
  int *local_7c;
  int *local_6c;
  int *local_5c;
  int *local_4c;
  int *local_3c;
  int *local_2c;
  
  local_ac = (int *)**(int **)(this + 0xc);
  local_bc = *(int **)(this + 0xc);
  local_9c = local_bc;
  local_8c = local_ac;
  local_7c = local_bc;
  local_6c = local_ac;
  local_5c = local_bc;
  local_4c = local_ac;
  local_3c = local_bc;
  local_2c = local_ac;
  if (local_ac != local_bc) {
    do {
      local_dc[0] = *(undefined4 *)param_2;
      std::list<std::string,std::allocator<std::string>>::insert
                (local_cc,param_2,local_dc,local_ac + 2);
      local_ac = (int *)*local_ac;
    } while (local_ac != local_bc);
  }
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0xc));
  return 1;
}

