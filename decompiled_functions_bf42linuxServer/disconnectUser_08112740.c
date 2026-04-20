// Original: disconnectUser
// Cleaned: disconnectUser
// Address: 0x08112740


/* dice::matchmaking::gamespy::GameSpyHost::disconnectUser(int) */

void __regparm1 dice::matchmaking::gamespy::GameSpyHost::disconnectUser(int param_1)

{
  int in_stack_00000004;
  
  gcd_disconnect_user(0x21d);
  if (*(int *)(in_stack_00000004 + 0x1020) != -1) {
    gcd_disconnect_user();
    return;
  }
  return;
}

