/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::console_inputbuf
 * Entry: 008eda00
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::console_inputbuf(std::_FILE*)
    */

void __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::console_inputbuf
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this,_FILE *param_1)

{
  size_t sVar1;
  void *pvVar2;
  uint local_20;
  undefined **local_1c;
  char *local_18 [6];
  
  *(undefined ***)this = &PTR__wstreambuf_0096fa18;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::locale::locale((locale *)(this + 0x1c));
  *(undefined ***)this = &PTR__console_inputbuf_00973c68;
  *(_FILE **)(this + 0x24) = param_1;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x39] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  this[0x3a] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  this[0x3b] = (console_inputbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  if (param_1 == (_FILE *)0x0) {
    local_1c = &PTR__runtime_error_009661d8;
    sVar1 = _strlen("console_inputbuf constructor given null FILE*");
    pvVar2 = operator_new__(sVar1 + 1);
    local_20 = local_20 & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_18,pvVar2,local_20);
    _strcpy(local_18[0],"console_inputbuf constructor given null FILE*");
    ___throw("!std::exception!!std::runtime_error!!",&local_1c,std::runtime_error::~runtime_error);
  }
  update_codecvt(this);
  return;
}


