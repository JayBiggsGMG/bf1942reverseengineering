// Original: Chat
// Cleaned: Chat
// Address: 0x0810C210


/* dice::matchmaking::chat::Chat::Chat(void (*)(void*, CHATBool, void*), void (*)(void*, int, char
   const*, void*), chatGlobalCallbacks*, chatChannelCallbacks*, void (*)(void*, CHATBool,
   CHATEnterResult, char const*, void*), void (*)(void*, CHATBool, char const*, int, char const**,
   int*, void*), void*) */

void __thiscall
dice::matchmaking::chat::Chat::Chat
          (Chat *this,_func_void_void_ptr_CHATBool_void_ptr *param_1,
          _func_void_void_ptr_int_char_ptr_void_ptr *param_2,chatGlobalCallbacks *param_3,
          chatChannelCallbacks *param_4,
          _func_void_void_ptr_CHATBool_CHATEnterResult_char_ptr_void_ptr *param_5,
          _func_void_void_ptr_CHATBool_char_ptr_int_char_ptr_ptr_int_ptr_void_ptr *param_6,
          void *param_7)

{
  *(_func_void_void_ptr_CHATBool_void_ptr **)(this + 8) = param_1;
  *(_func_void_void_ptr_int_char_ptr_void_ptr **)(this + 0xc) = param_2;
  *(chatGlobalCallbacks **)(this + 0x14) = param_3;
  *(chatChannelCallbacks **)(this + 0x18) = param_4;
  *(_func_void_void_ptr_CHATBool_CHATEnterResult_char_ptr_void_ptr **)(this + 0x10) = param_5;
  *(_func_void_void_ptr_CHATBool_char_ptr_int_char_ptr_ptr_int_ptr_void_ptr **)(this + 0x1c) =
       param_6;
  *(void **)(this + 4) = param_7;
  *(undefined4 *)this = 0;
  return;
}

