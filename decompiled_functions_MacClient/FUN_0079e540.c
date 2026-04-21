/*
 * Program: Battlefield 1942
 * Function: FUN_0079e540
 * Entry: 0079e540
 * Naming: address-based
 */


undefined * FUN_0079e540(void)

{
  int iVar1;
  
  if (DAT_00aaa658 == '\0') {
    iVar1 = _pthread_mutex_init((pthread_mutex_t *)&DAT_00aaa620,(pthread_mutexattr_t *)0x0);
    if (iVar1 != 0) {
      Metrowerks::detail::throw_thread_resource_error();
    }
    ___register_global_object(&DAT_00aaa620,Metrowerks::mutex::~mutex,&DAT_00aaa64c);
    DAT_00aaa658 = '\x01';
  }
  return &DAT_00aaa620;
}


