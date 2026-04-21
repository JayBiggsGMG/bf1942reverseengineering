/*
 * Program: Battlefield 1942
 * Function: FUN_0000cc8c
 * Entry: 0000cc8c
 * Naming: address-based
 */


void FUN_0000cc8c(ulonglong param_1,int param_2,int param_3,
                 __list_deleter<long,std::allocator<long>> *param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar6;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar7;
  longlong lVar8;
  double dVar9;
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  __list_deleter<long,std::allocator<long>> *local_84;
  undefined1 auStack_80 [4];
  __list_deleter<long,std::allocator<long>> *local_7c;
  double local_78;
  undefined4 local_70;
  undefined *local_6c;
  longlong local_68;
  
  if ((param_1 & 0xffffffff) == 0) {
    param_1 = _CGMainDisplayID();
  }
  uVar3 = _CGDisplayAvailableModes();
  iVar6 = _CFArrayGetCount();
  local_84 = param_4 + 4;
  local_88 = *(undefined4 *)(param_4 + 8);
  std::__list_deleter<long,std::allocator<long>>::erase(auStack_8c,param_4,&local_88,&local_84);
  dVar9 = 65536.0;
  for (lVar8 = 0; (int)lVar8 < iVar6; lVar8 = lVar8 + 1) {
    uVar4 = _CFArrayGetValueAtIndex(uVar3,lVar8);
    local_94 = 0;
    uVar5 = ___CFStringMakeConstantString("BitsPerPixel");
    uVar5 = _CFDictionaryGetValue(uVar4,uVar5);
    _CFNumberGetValue(uVar5,10,&local_94);
    if (local_94 == 0x20) {
      uVar5 = ___CFStringMakeConstantString("Width");
      uVar5 = _CFDictionaryGetValue(uVar4,uVar5);
      _CFNumberGetValue(uVar5,10,&local_94);
      iVar1 = local_94;
      uVar5 = ___CFStringMakeConstantString("Height");
      uVar5 = _CFDictionaryGetValue(uVar4,uVar5);
      _CFNumberGetValue(uVar5,10,&local_94);
      iVar2 = local_94;
      if ((iVar1 == param_2) && (local_94 == param_3)) {
        uVar5 = ___CFStringMakeConstantString("RefreshRate");
        uVar4 = _CFDictionaryGetValue(uVar4,uVar5);
        _CFNumberGetValue(uVar4,0xd,&local_78);
        local_90 = (int)(dVar9 * (double)(float)local_78);
        local_68 = (longlong)local_90;
        if (param_5 == (code *)0x0) {
          cVar7 = '\x01';
        }
        else {
          cVar7 = (*param_5)(param_1,iVar1,iVar2,0x20);
        }
        if (cVar7 != '\0') {
          local_7c = param_4 + 4;
          std::__list_deleter<long,std::allocator<long>>::insert
                    (auStack_80,param_4,&local_7c,&local_90);
        }
      }
    }
  }
  local_70 = CONCAT13(local_a0,local_70._1_3_);
  local_6c = &DAT_008f1368;
  std::__list_imp<long,std::allocator<long>>::
  remove_if<std::binder2nd<std::equal_to<long>,long_const&>>(param_4,local_70);
  std::__list_deleter<long,std::allocator<long>>::sort<std::less<long>>(param_4,local_9c);
  std::__list_imp<long,std::allocator<long>>::unique<std::equal_to<long>>(param_4,local_98);
  return;
}


