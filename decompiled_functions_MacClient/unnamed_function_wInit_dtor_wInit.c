/*
 * Program: Battlefield 1942
 * Function: std::__wInit::~__wInit
 * Entry: 0079ecd8
 * Naming: semantic
 */


/* std::__wInit::~__wInit() */

void __thiscall std::__wInit::~__wInit(__wInit *this)

{
  ulonglong uVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  
  ppVar2 = (pthread_mutex_t *)FUN_0079e5e8(this);
  iVar3 = _pthread_mutex_lock(ppVar2);
  if (iVar3 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  uVar1 = (ulonglong)winit_cnt_s;
  winit_cnt_s = (uint)(uVar1 - 1);
  if (uVar1 - 1 == 0) {
    wostream::flush((wostream *)&wcout);
    wostream::flush((wostream *)&wcerr);
    wostream::flush((wostream *)&wclog);
    (*(code *)*wcin)();
    (*(code *)*wcout)();
    (*(code *)*wcerr)();
    (*(code *)*wclog)();
  }
  iVar3 = _pthread_mutex_unlock(ppVar2);
  if (iVar3 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


