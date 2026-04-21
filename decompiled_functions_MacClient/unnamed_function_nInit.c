/*
 * Program: Battlefield 1942
 * Function: std::__nInit::__nInit
 * Entry: 0079e624
 * Naming: semantic
 */


/* std::__nInit::__nInit() */

void __thiscall std::__nInit::__nInit(__nInit *this)

{
  bool bVar1;
  int iVar2;
  undefined1 *local_c0 [16];
  pthread_mutex_t *local_80;
  char local_7c;
  undefined1 **local_64;
  undefined1 **local_4c;
  undefined1 **local_34;
  undefined1 **local_1c;
  
  local_c0[0] = (undefined1 *)register0x0000000c;
  local_80 = (pthread_mutex_t *)FUN_0079e5e8(this);
  local_7c = '\x01';
  iVar2 = _pthread_mutex_lock(local_80);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  if (DAT_00aaa618 == '\0') {
    Metrowerks::console_inputbuf<char,std::char_traits<char>>::console_inputbuf
              ((console_inputbuf<char,std::char_traits<char>> *)&DAT_00aaa5d0,(_FILE *)&___files);
    ___register_global_object
              (&DAT_00aaa5d0,
               Metrowerks::console_inputbuf<char,std::char_traits<char>>::~console_inputbuf,
               &DAT_00aaa60c);
    DAT_00aaa618 = '\x01';
  }
  if (DAT_00aaa5c8 == '\0') {
    Metrowerks::console_outputbuf<char,std::char_traits<char>>::console_outputbuf
              ((console_outputbuf<char,std::char_traits<char>> *)&DAT_00aaa568,
               (_FILE *)&DAT_00950704);
    ___register_global_object
              (&DAT_00aaa568,
               Metrowerks::console_outputbuf<char,std::char_traits<char>>::~console_outputbuf,
               &DAT_00aaa5bc);
    DAT_00aaa5c8 = '\x01';
  }
  if (DAT_00aaa560 == '\0') {
    Metrowerks::console_outputbuf<char,std::char_traits<char>>::console_outputbuf
              ((console_outputbuf<char,std::char_traits<char>> *)&DAT_00aaa500,
               (_FILE *)&DAT_00950758);
    ___register_global_object
              (&DAT_00aaa500,
               Metrowerks::console_outputbuf<char,std::char_traits<char>>::~console_outputbuf,
               &DAT_00aaa554);
    DAT_00aaa560 = '\x01';
  }
  iVar2 = ninit_cnt_s + 1;
  bVar1 = ninit_cnt_s == 0;
  ninit_cnt_s = iVar2;
  if (bVar1) {
    local_64 = local_c0;
    istream::istream((istream *)&cin,(streambuf *)&DAT_00aaa5d0);
    local_4c = local_c0;
    ostream::ostream((ostream *)&cout,(streambuf *)&DAT_00aaa568);
    local_34 = local_c0;
    ostream::ostream((ostream *)&cerr,(streambuf *)&DAT_00aaa500);
    local_1c = local_c0;
    ostream::ostream((ostream *)&clog,(streambuf *)&DAT_00aaa500);
    iVar2 = cerr;
    *(undefined4 **)(&DAT_00aaa85c + *(int *)(cin + -0xc)) = &cout;
    *(ushort *)(&DAT_00aaa798 + *(int *)(iVar2 + -0xc)) =
         *(ushort *)(&DAT_00aaa798 + *(int *)(iVar2 + -0xc)) | 0x2000;
    (**(code **)(DAT_00aaa5d0 + 0xc))(&DAT_00aaa5d0,0,0);
    (**(code **)(DAT_00aaa568 + 0xc))(&DAT_00aaa568,0,0);
    (**(code **)(DAT_00aaa500 + 0xc))(&DAT_00aaa500,0,0);
  }
  if ((local_7c != '\0') && (iVar2 = _pthread_mutex_unlock(local_80), iVar2 != 0)) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


