/*
 * Program: Battlefield 1942
 * Function: EventHANDLE::EventHANDLE
 * Entry: 0002924c
 * Naming: semantic
 */


/* EventHANDLE::EventHANDLE(_SECURITY_ATTRIBUTES*, int, int, char const*) */

void __thiscall
EventHANDLE::EventHANDLE
          (EventHANDLE *this,_SECURITY_ATTRIBUTES *param_1,int param_2,int param_3,char *param_4)

{
  EventHANDLE *this_00;
  EventHANDLE *pEStack00000018;
  uint local_30;
  
  pEStack00000018 = this;
  HANDLE_Mac::HANDLE_Mac((HANDLE_Mac *)this);
  *(undefined ***)this = &PTR_WaitForSingleObject_008f2390;
  std::__list_deleter<unsigned_long,std::allocator<unsigned_long>>::__list_deleter
            ((__list_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x110));
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (&DAT_0097f1a4,&stack0x00000018,local_30);
  this_00 = pEStack00000018;
  if (param_4 == (char *)0x0) {
    pEStack00000018[10] = (EventHANDLE)0x0;
  }
  else {
    _strcpy((char *)(pEStack00000018 + 10),param_4);
  }
  this_00[9] = (EventHANDLE)
               ((byte)((byte)((ulonglong)-(longlong)param_2 >> 0x18) | (byte)((uint)param_2 >> 0x18)
                      ) >> 7);
  if (param_3 == 0) {
    ResetEvent(this_00);
  }
  else {
    SetEvent(this_00);
  }
  return;
}


