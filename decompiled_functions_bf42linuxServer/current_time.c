// Original: current_time
// Cleaned: current::time
// Address: 0x08113CA0


int current_time(void)

{
  timeval local_14;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  return local_14.tv_usec / 1000 + local_14.tv_sec * 1000;
}

