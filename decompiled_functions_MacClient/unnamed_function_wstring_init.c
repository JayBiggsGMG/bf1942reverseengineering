/*
 * Program: Battlefield 1942
 * Function: std::wstring::init<wchar_t*>
 * Entry: 008a70f0
 * Naming: semantic
 */


/* void std::wstring::init<wchar_t*>(wchar_t*, wchar_t*, std::forward_iterator_tag) */

void std::wstring::init<wchar_t*>(wstring *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined1 local_3f;
  undefined4 local_3e;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(param_1 + uVar1 * 4) = 0;
  }
  uVar1 = (int)param_3 - (int)param_2;
  reserve(param_1,((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0));
  local_3e = CONCAT13(local_3f,local_3e._1_3_);
  do_replace(param_1,0,0,param_2,param_3,local_3e);
  return;
}


