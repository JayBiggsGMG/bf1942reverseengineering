// Original: updateConsole
// Cleaned: updateConsole
// Address: 0x080D86E0


/* dice::bf::Setup::updateConsole() */

void __regparm1 dice::bf::Setup::updateConsole(void)

{
  int in_stack_00000004;
  
  if (*(char *)(in_stack_00000004 + 0x404) != '\0') {
    *(undefined1 *)(in_stack_00000004 + 0x404) = 0;
    (**(code **)(*ref2::io::remoteConsole + 0x8c))
              (ref2::io::remoteConsole,in_stack_00000004 + 0x400);
  }
  return;
}

