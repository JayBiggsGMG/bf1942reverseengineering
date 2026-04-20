// Original: getPassword
// Cleaned: getPassword
// Address: 0x08151280


/* dice::bf::GameServer::getPassword() const */

string * dice::bf::GameServer::getPassword(void)

{
  int *piVar1;
  string *psVar2;
  string *in_stack_00000004;
  int in_stack_00000008;
  allocator local_1c [20];
  
  piVar1 = *(int **)(in_stack_00000008 + 0x18c);
  if (piVar1 == (int *)0x0) {
    std::string::string(in_stack_00000004,"",local_1c);
  }
  else {
    psVar2 = (string *)(**(code **)(*piVar1 + 0x48))(piVar1);
    std::string::string(in_stack_00000004,psVar2);
  }
  return in_stack_00000004;
}

