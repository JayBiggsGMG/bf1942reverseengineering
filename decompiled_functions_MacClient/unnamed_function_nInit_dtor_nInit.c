/*
 * Program: Battlefield 1942
 * Function: std::__nInit::~__nInit
 * Entry: 0079e8fc
 * Naming: semantic
 */


/* std::__nInit::~__nInit() */

void __thiscall std::__nInit::~__nInit(__nInit *this)

{
  ulonglong uVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  
  ppVar2 = (pthread_mutex_t *)FUN_0079e5e8(this);
  iVar3 = _pthread_mutex_lock(ppVar2);
  if (iVar3 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  uVar1 = (ulonglong)ninit_cnt_s;
  ninit_cnt_s = (uint)(uVar1 - 1);
  if (uVar1 - 1 == 0) {
    ostream::flush((ostream *)&cout);
    ostream::flush((ostream *)&cerr);
    ostream::flush((ostream *)&clog);
    (*(code *)*cin)();
    (*(code *)*cout)();
    (*(code *)*cerr)();
    (*(code *)*clog)();
  }
  iVar3 = _pthread_mutex_unlock(ppVar2);
  if (iVar3 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


