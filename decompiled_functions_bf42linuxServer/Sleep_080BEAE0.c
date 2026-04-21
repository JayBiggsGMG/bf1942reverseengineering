// Original: Sleep
// Cleaned: Sleep
// Address: 0x080BEAE0


/* Sleep(int) */

void Sleep(int param_1)

{
  timeval local_c;
  
  if (0 < param_1) {
    local_c.tv_sec = param_1 / 1000;
    local_c.tv_usec = (param_1 % 1000) * 1000;
    select(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_c);
  }
  return;
}

