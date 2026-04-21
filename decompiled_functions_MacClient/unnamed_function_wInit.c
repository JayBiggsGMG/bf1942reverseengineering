/*
 * Program: Battlefield 1942
 * Function: std::__wInit::__wInit
 * Entry: 0079ea00
 * Naming: semantic
 */


/* std::__wInit::__wInit() */

void __thiscall std::__wInit::__wInit(__wInit *this)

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
  if (DAT_00aaa4f8 == '\0') {
    Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::console_inputbuf
              ((console_inputbuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_00aaa4b0,
               (_FILE *)&___files);
    ___register_global_object
              (&DAT_00aaa4b0,
               Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::~console_inputbuf,
               &DAT_00aaa4ec);
    DAT_00aaa4f8 = '\x01';
  }
  if (DAT_00aaa4a8 == '\0') {
    Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::console_outputbuf
              ((console_outputbuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_00aaa448,
               (_FILE *)&DAT_00950704);
    ___register_global_object
              (&DAT_00aaa448,
               Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::~console_outputbuf,
               &DAT_00aaa49c);
    DAT_00aaa4a8 = '\x01';
  }
  if (DAT_00aaa440 == '\0') {
    Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::console_outputbuf
              ((console_outputbuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_00aaa3dc,
               (_FILE *)&DAT_00950758);
    ___register_global_object
              (&DAT_00aaa3dc,
               Metrowerks::console_outputbuf<wchar_t,std::char_traits<wchar_t>>::~console_outputbuf,
               &DAT_00aaa430);
    DAT_00aaa440 = '\x01';
  }
  iVar2 = winit_cnt_s + 1;
  bVar1 = winit_cnt_s == 0;
  winit_cnt_s = iVar2;
  if (bVar1) {
    local_64 = local_c0;
    wistream::wistream((wistream *)&wcin,(wstreambuf *)&DAT_00aaa4b0);
    local_4c = local_c0;
    wostream::wostream((wostream *)&wcout,(wstreambuf *)&DAT_00aaa448);
    local_34 = local_c0;
    wostream::wostream((wostream *)&wcerr,(wstreambuf *)&DAT_00aaa3dc);
    local_1c = local_c0;
    wostream::wostream((wostream *)&wclog,(wstreambuf *)&DAT_00aaa3dc);
    iVar2 = wcerr;
    *(undefined4 **)(&DAT_00aaa754 + *(int *)(wcin + -0xc)) = &wcout;
    *(ushort *)(&DAT_00aaa690 + *(int *)(iVar2 + -0xc)) =
         *(ushort *)(&DAT_00aaa690 + *(int *)(iVar2 + -0xc)) | 0x2000;
    (**(code **)(DAT_00aaa4b0 + 0xc))(&DAT_00aaa4b0,0,0);
    (**(code **)(DAT_00aaa448 + 0xc))(&DAT_00aaa448,0,0);
    (**(code **)(DAT_00aaa3dc + 0xc))(&DAT_00aaa3dc,0,0);
  }
  if ((local_7c != '\0') && (iVar2 = _pthread_mutex_unlock(local_80), iVar2 != 0)) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


