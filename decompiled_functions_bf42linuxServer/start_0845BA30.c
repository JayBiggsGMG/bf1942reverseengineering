// Original: start
// Cleaned: start
// Address: 0x0845BA30


/* dice::ref2::Thread::start(char const*, dice::ref2::Thread::Priority) */

bool dice::ref2::Thread::start(void *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  ostream *poVar4;
  size_t __stacksize;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  __stacksize = 0;
  pcVar2 = getenv("BF1942_STACKSIZE");
  if (pcVar2 != (char *)0x0) {
    __stacksize = __strtol_internal(pcVar2,0,10,0);
  }
  pthread_attr_init((pthread_attr_t *)(*(int *)((int)param_1 + 4) + 4));
  if (__stacksize != 0) {
    iVar3 = pthread_attr_setstacksize
                      ((pthread_attr_t *)(*(int *)((int)param_1 + 4) + 4),__stacksize);
    if (iVar3 != 0) {
      std::string::string((string *)local_15c,"",local_14c);
      std::string::string((string *)local_13c,"",local_12c);
      Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c);
      poVar4 = std::operator<<(local_fc,"failed to set stack size for new thread to ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,__stacksize);
      std::operator<<(poVar4," bytes");
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
    }
  }
  iVar3 = pthread_create(*(pthread_t **)((int)param_1 + 4),
                         (pthread_attr_t *)(*(int *)((int)param_1 + 4) + 4),
                         (anonymous_namespace)::pthreads_thread_trampoline,param_1);
  if (iVar3 == 0) {
    *(undefined1 *)(*(int *)((int)param_1 + 4) + 0x28) = 1;
  }
  else {
    *(undefined1 *)(*(int *)((int)param_1 + 4) + 0x28) = 0;
  }
  return iVar3 == 0;
}

