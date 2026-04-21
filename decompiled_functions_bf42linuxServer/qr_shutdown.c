// Original: qr_shutdown
// Cleaned: qr::shutdown
// Address: 0x08115960


void qr_shutdown(int *param_1)

{
  int __fd;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)current_rec;
  }
  if ((*param_1 != -1) && (param_1[0x39] != 0)) {
    close(*param_1);
  }
  __fd = param_1[1];
  if ((__fd != -1) && (__fd != *param_1)) {
    close(__fd);
  }
  param_1[1] = -1;
  *param_1 = -1;
  param_1[0x36] = 0;
  if (param_1 != &static_rec) {
    free(param_1);
  }
  SocketShutDown();
  return;
}

