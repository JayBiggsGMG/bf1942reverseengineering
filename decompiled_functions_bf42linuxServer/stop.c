// Original: stop
// Cleaned: stop
// Address: 0x081107F0


/* dice::matchmaking::ase::ASEHost::stop() */

undefined4 __regparm1 dice::matchmaking::ase::ASEHost::stop(void)

{
  undefined4 in_EAX;
  int in_stack_00000004;
  
  if (*(char *)(in_stack_00000004 + 0x14) != '\0') {
    ASEQuery_shutdown();
    *(undefined1 *)(in_stack_00000004 + 0x14) = 0;
  }
  return in_EAX;
}

