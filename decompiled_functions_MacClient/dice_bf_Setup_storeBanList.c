/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::storeBanList
 * Entry: 005d7adc
 * Naming: semantic
 */


/* dice::bf::Setup::storeBanList() */

void __thiscall dice::bf::Setup::storeBanList(Setup *this)

{
  undefined1 *puVar1;
  int *piVar2;
  char cVar4;
  int iVar3;
  File aFStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 auStack_a0 [4];
  undefined1 *local_9c;
  undefined1 *local_98;
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 *local_8c;
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  if ((game != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c1), piVar2 != (int *)0x0)) {
    std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(a_Stack_94);
    cVar4 = (**(code **)(*piVar2 + 0x250))(piVar2,a_Stack_94);
    if (cVar4 != '\0') {
      ref2::io::File::File(aFStack_b0);
      std::string::string(asStack_88,"Settings/banlist.con");
      getValidSaveSettingsDir(asStack_7c,this,asStack_88);
      cVar4 = ref2::io::File::open(aFStack_b0,asStack_7c,0,2,0);
      std::string::~string(asStack_7c);
      std::string::~string(asStack_88);
      puVar1 = local_8c;
      if (cVar4 == '\0') {
        ref2::io::File::~File(aFStack_b0);
        local_a4 = auStack_90;
        local_a8 = local_8c;
        __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
                  (auStack_ac,a_Stack_94,&local_a8,&local_a4);
        return;
      }
      for (; puVar1 != auStack_90; puVar1 = *(undefined1 **)(puVar1 + 4)) {
        iVar3 = std::string::find((string *)(puVar1 + 8),"key:",0);
        if (iVar3 == 0) {
          std::string::string(asStack_70,"admin.addKeyToBanList ");
          ref2::io::File::write(aFStack_b0,asStack_70);
          std::string::~string(asStack_70);
          std::string::substr((ulong)asStack_64,(ulong)(puVar1 + 8));
          ref2::io::File::write(aFStack_b0,asStack_64);
          std::string::~string(asStack_64);
          std::string::string(asStack_58,"\n");
          ref2::io::File::write(aFStack_b0,asStack_58);
          std::string::~string(asStack_58);
        }
        else {
          std::operator+((char *)asStack_4c,(string *)"admin.addAddressToBanList ");
          std::operator+(asStack_40,(char *)asStack_4c);
          std::string::string(asStack_34,asStack_40);
          ref2::io::File::write(aFStack_b0,asStack_34);
          std::string::~string(asStack_34);
          std::string::~string(asStack_40);
          std::string::~string(asStack_4c);
        }
      }
      ref2::io::File::close(aFStack_b0);
      ref2::io::File::~File(aFStack_b0);
    }
    local_98 = auStack_90;
    local_9c = local_8c;
    __ZNSt14__list_deleterISsSaISsEE5eraseENS2_16generic_iteratorILu7__bool80EEES4_
              (auStack_a0,a_Stack_94,&local_9c,&local_98);
  }
  return;
}


