// Original: HostMatchmaking
// Cleaned: HostMatchmaking
// Address: 0x0810C540


/* dice::matchmaking::HostMatchmaking::HostMatchmaking(void (*)(void*, void*), void (*)(void*,
   void*), void (*)(void*, void*), void (*)(void*, void*), void (*)(void*, void*), void*,
   std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::HostMatchmaking::HostMatchmaking
          (HostMatchmaking *this,_func_void_void_ptr_void_ptr *param_1,
          _func_void_void_ptr_void_ptr *param_2,_func_void_void_ptr_void_ptr *param_3,
          _func_void_void_ptr_void_ptr *param_4,_func_void_void_ptr_void_ptr *param_5,void *param_6,
          string *param_7,string *param_8)

{
  Matchmaking::Matchmaking((Matchmaking *)this,true,param_7,param_8);
  *(undefined ***)this = &PTR__HostMatchmaking_086c5ea8;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x14) = &DAT_0871273c;
  ServerData::ServerData((ServerData *)(this + 0x1c));
  *(void **)(this + 0x78) = param_6;
  *(_func_void_void_ptr_void_ptr **)(this + 0x7c) = param_1;
  *(_func_void_void_ptr_void_ptr **)(this + 0x80) = param_2;
  *(_func_void_void_ptr_void_ptr **)(this + 0x84) = param_3;
  *(_func_void_void_ptr_void_ptr **)(this + 0x88) = param_4;
  *(_func_void_void_ptr_void_ptr **)(this + 0x8c) = param_5;
  return;
}

