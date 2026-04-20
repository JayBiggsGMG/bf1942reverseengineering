// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08098A40


/* dice::bf::(anonymous namespace)::ConsoleClass596::executeObjectMethod() */

string * __regparm3 dice::bf::(anonymous_namespace)::ConsoleClass596::executeObjectMethod(void)

{
  string *psVar1;
  int *piVar2;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x1c) == 0) {
    *(undefined1 *)(in_stack_00000004 + 0xa0) = 1;
    psVar1 = (string *)(in_stack_00000004 + 0xa4);
    if (game == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*game + 8))(game,120000);
    }
    (**(code **)(*piVar2 + 0x7c))(piVar2);
    std::string::assign(psVar1);
  }
  else {
    psVar1 = (string *)0x0;
  }
  return psVar1;
}

