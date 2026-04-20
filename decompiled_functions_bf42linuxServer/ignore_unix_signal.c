// Original: ignore_unix_signal
// Cleaned: unix::signal
// Address: 0x080574C0


/* (anonymous namespace)::ignore_unix_signal(int) */

void (anonymous_namespace)::ignore_unix_signal(int param_1)

{
  int iVar1;
  _union_1051 *p_Var2;
  _union_1051 local_9c [37];
  
  p_Var2 = local_9c;
  for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
    p_Var2->sa_handler = (__sighandler_t)0x0;
    p_Var2 = p_Var2 + 1;
  }
  local_9c[0] = (_union_1051)0x1;
  sigaction(param_1,(sigaction *)local_9c,(sigaction *)0x0);
  return;
}

