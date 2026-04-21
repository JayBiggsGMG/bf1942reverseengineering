/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<char,std::char_traits<char>>::console_inputbuf
 * Entry: 008ed5d4
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<char, std::char_traits<char> >::console_inputbuf(std::_FILE*) */

void __thiscall
Metrowerks::console_inputbuf<char,std::char_traits<char>>::console_inputbuf
          (console_inputbuf<char,std::char_traits<char>> *this,_FILE *param_1)

{
  size_t sVar1;
  void *pvVar2;
  uint local_20;
  undefined **local_1c;
  char *local_18 [6];
  
  *(undefined ***)this = &PTR__streambuf_00966b08;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  std::locale::locale((locale *)(this + 0x1c));
  *(undefined ***)this = &PTR__console_inputbuf_00973db8;
  *(_FILE **)(this + 0x24) = param_1;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x36] = (console_inputbuf<char,std::char_traits<char>>)0x0;
  this[0x37] = (console_inputbuf<char,std::char_traits<char>>)0x0;
  this[0x38] = (console_inputbuf<char,std::char_traits<char>>)0x0;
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


