/*
 * Program: Battlefield 1942
 * Function: Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::imbue
 * Entry: 008ed92c
 * Naming: semantic
 */


/* Metrowerks::console_inputbuf<wchar_t, std::char_traits<wchar_t> >::imbue(std::locale const&) */

void __thiscall
Metrowerks::console_inputbuf<wchar_t,std::char_traits<wchar_t>>::imbue
          (console_inputbuf<wchar_t,std::char_traits<wchar_t>> *this,locale *param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  uint local_30;
  undefined **local_2c;
  char *local_28 [10];
  
  iVar1 = (**(code **)(*(int *)this + 0x18))();
  if (iVar1 < 0) {
    local_2c = &PTR__runtime_error_009661d8;
    sVar2 = _strlen("console_inputbuf::imbue failed");
    pvVar3 = operator_new__(sVar2 + 1);
    local_30 = local_30 & 0xffffff;
    std::tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
              ((shared_ptr<char> *)local_28,pvVar3,local_30);
    _strcpy(local_28[0],"console_inputbuf::imbue failed");
    ___throw("!std::exception!!std::runtime_error!!",&local_2c,std::runtime_error::~runtime_error);
  }
  std::locale::operator=((locale *)(this + 0x1c),param_1);
  update_codecvt(this);
  return;
}


