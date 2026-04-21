/*
 * Program: Battlefield 1942
 * Function: std::locale::classic
 * Entry: 0079f588
 * Naming: semantic
 */


/* std::locale::classic() */

undefined4 * std::locale::classic(void)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  __locale_imp *p_Var3;
  undefined4 local_38;
  int local_34;
  
  ppVar1 = (pthread_mutex_t *)get_locale_mutex();
  iVar2 = _pthread_mutex_lock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  if (DAT_00aaa8c0 == '\0') {
    p_Var3 = operator_new(0x18);
    if (p_Var3 != (__locale_imp *)0x0) {
      *(undefined4 *)p_Var3 = 0;
      *(undefined4 *)(p_Var3 + 4) = 0;
      *(undefined4 *)(p_Var3 + 8) = 0;
      string::string((string *)(p_Var3 + 0xc),"C");
    }
    tr1::shared_ptr<std::__locale_imp>::shared_ptr<std::__locale_imp>
              ((shared_ptr<std::__locale_imp> *)&local_38,p_Var3);
    DAT_00aaa8a8 = local_38;
    DAT_00aaa8ac = local_34;
    if (local_34 != 0) {
      *(int *)(local_34 + 4) = *(int *)(local_34 + 4) + 1;
      *(int *)(local_34 + 8) = *(int *)(local_34 + 8) + 1;
    }
    tr1::shared_ptr<std::__locale_imp>::~shared_ptr((shared_ptr<std::__locale_imp> *)&local_38);
    ___register_global_object(&DAT_00aaa8a8,~locale,&DAT_00aaa8b0);
    DAT_00aaa8c0 = '\x01';
  }
  iVar2 = _pthread_mutex_unlock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return &DAT_00aaa8a8;
}


