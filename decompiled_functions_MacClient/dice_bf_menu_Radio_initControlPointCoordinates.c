/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::initControlPointCoordinates
 * Entry: 004396f0
 * Naming: semantic
 */


/* dice::bf::menu::Radio::initControlPointCoordinates() */

void __thiscall dice::bf::menu::Radio::initControlPointCoordinates(Radio *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint local_70;
  int local_6c;
  int local_68;
  string asStack_64 [12];
  menu amStack_58 [88];
  
  if (*(int *)(this + 0x14) == -1) {
    piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < (uint)piVar1[1]; uVar2 = uVar2 + 1) {
      local_6c = *(int *)(*piVar1 + uVar2 * 4);
      if (*(char *)(*(int *)(local_6c + 0x4c) + 600) == '\0') {
        local_68 = local_6c;
        ref2::Locale::getWideLocale(asStack_64);
        menu::set(amStack_58,*(Ref2System **)(this + 4),*(WstringData **)(this + iVar3 * 4 + 0x9c),
                  (wstring *)asStack_64);
        std::wstring::assign((wstring *)(this + iVar3 * 0xc + 0x24),(wstring *)amStack_58);
        std::wstring::~wstring((wstring *)amStack_58);
        std::wstring::~wstring((wstring *)asStack_64);
        local_70 = local_70 & 0xffffff;
        iVar3 = iVar3 + 1;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  ((ulonglong)bfMenu + 0x4bc,&local_6c,local_70);
      }
    }
    *(int *)(this + 0x14) = iVar3;
  }
  return;
}


