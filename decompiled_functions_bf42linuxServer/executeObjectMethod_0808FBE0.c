// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0808FBE0


/* dice::bf::(anonymous namespace)::ConsoleClass548::executeObjectMethod() */

int __regparm2 dice::bf::(anonymous_namespace)::ConsoleClass548::executeObjectMethod(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    uVar2 = Setup::getServerMaxAllowedConnectionType(setup);
    *(undefined4 *)(in_stack_00000004 + 0xa4) = uVar2;
    iVar1 = in_stack_00000004 + 0xa4;
  }
  else {
    if (*(int *)(in_stack_00000004 + 0x1c) == 1) {
      uVar2 = **(undefined4 **)(in_stack_00000004 + 0x20);
      *(undefined1 *)(in_stack_00000004 + 0xa0) = 0;
      Setup::setServerMaxAllowedConnectionType(setup,uVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}

