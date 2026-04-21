/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::readContentCrc32File
 * Entry: 005e3594
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x005e36d8) */
/* dice::bf::Setup::readContentCrc32File() */

void __thiscall dice::bf::Setup::readContentCrc32File(Setup *this)

{
  undefined4 *puVar1;
  char cVar8;
  ostream *poVar2;
  ulong uVar3;
  size_t sVar4;
  int iVar5;
  byte *pbVar6;
  __map_do_transform *p_Var7;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_1b0;
  uint local_1ac;
  File aFStack_1a4 [4];
  undefined4 local_1a0;
  undefined1 auStack_19c [4];
  undefined1 *local_198;
  undefined4 local_194;
  uint local_190;
  undefined4 local_18c;
  undefined1 auStack_188 [4];
  undefined4 local_184;
  undefined1 *local_180;
  string asStack_17c [12];
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  byte *local_164;
  int local_160;
  undefined4 local_15c;
  string asStack_158 [12];
  uint local_14c;
  undefined1 auStack_148 [4];
  undefined4 local_144;
  string asStack_140 [12];
  string asStack_134 [12];
  string asStack_128 [12];
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [16];
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  puVar1 = (undefined4 *)getModPaths(this);
  pbVar10 = (byte *)*puVar1;
  pbVar11 = pbVar10 + puVar1[1] * 0xc;
  for (; pbVar10 != pbVar11; pbVar10 = pbVar10 + 0xc) {
    ref2::io::File::File(aFStack_1a4);
    if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
      pbVar6 = pbVar10 + 1;
    }
    else {
      pbVar6 = *(byte **)(pbVar10 + 8);
    }
    ref2::formatString((char *)asStack_17c,"%scontentCrc32.con",pbVar6);
    cVar8 = ref2::io::File::open(aFStack_1a4,asStack_17c,2,0,0);
    if (cVar8 == '\0') {
      std::string::string(asStack_134,"Setup.cpp");
      std::string::string(asStack_140,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (aDStack_e8,5,asStack_134,
                 "eworks/SpeechSynthesis.framework/Versions/A/SpeechSynthesis",asStack_140);
      poVar2 = std::operator<<(aoStack_c8,"No contentCrc32.con file for mod ");
      std::operator<<(poVar2,pbVar10);
      ref2::Debug::~Debug(aDStack_e8);
      std::string::~string(asStack_140);
      std::string::~string(asStack_134);
      std::string::~string(asStack_17c);
      ref2::io::File::~File(aFStack_1a4);
    }
    else {
      local_170 = 0;
      local_16c = 0;
      local_168 = 0;
      while (cVar8 = ref2::io::File::read(aFStack_1a4,(string *)&local_170,'\n'), cVar8 != '\0') {
        local_164 = (byte *)0x0;
        local_160 = 0;
        local_15c = 0;
        uVar9 = 0;
        while (uVar3 = std::string::find((string *)&local_170," ",uVar9), uVar3 != 0xffffffff) {
          if (uVar9 == uVar3) {
            uVar9 = uVar9 + 1;
          }
          else {
            std::string::substr((ulong)asStack_11c,(ulong)&local_170);
            local_1ac = local_1ac & 0xffffff;
            std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                      (&local_164,asStack_11c,local_1ac);
            std::string::~string(asStack_11c);
            uVar9 = uVar3 + 1;
          }
        }
        std::string::substr((ulong)asStack_128,(ulong)&local_170);
        local_1b0 = local_1b0 & 0xffffff;
        std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                  (&local_164,asStack_128,local_1b0);
        std::string::~string(asStack_128);
        if (local_160 == 5) {
          if (((ulonglong)*local_164 << 0x20) >> 0x27 == 0) {
            pbVar6 = local_164 + 1;
          }
          else {
            pbVar6 = *(byte **)(local_164 + 8);
          }
          sVar4 = _strlen("game.addContentCrc32");
          iVar5 = _strnicmp(pbVar6,"game.addContentCrc32",sVar4);
          if (iVar5 == 0) {
            std::operator+(asStack_110,(char *)(local_164 + 0xc));
            std::operator+(asStack_104,asStack_110,local_164 + 0x18);
            std::operator+(asStack_f8,(char *)asStack_104);
            std::operator+(asStack_158,asStack_f8,local_164 + 0x24);
            std::string::~string(asStack_f8);
            std::string::~string(asStack_104);
            std::string::~string(asStack_110);
            local_1a0 = 0;
            if (((ulonglong)local_164[0x30] << 0x20) >> 0x27 == 0) {
              pbVar6 = local_164 + 0x31;
            }
            else {
              pbVar6 = *(byte **)(local_164 + 0x38);
            }
            _sscanf((char *)pbVar6,"%u",&local_1a0);
            p_Var7 = std::
                     __tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     ::
                     find_or_insert<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>
                               ((__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                                 *)(this + 0x20c),asStack_158);
            std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
                      ((allocator *)&local_14c);
            std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
            init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
                      ((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)&local_14c,
                       *(undefined4 *)(p_Var7 + 0x14),(longlong)(int)p_Var7 + 0x10);
            local_198 = auStack_148;
            std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                      (auStack_19c,&local_14c,&local_198,&local_1a0);
            p_Var7 = std::
                     __tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     ::
                     find_or_insert<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>>
                               ((__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                                 *)(this + 0x20c),asStack_158);
            if (p_Var7 + 0xc != (__map_do_transform *)&local_14c) {
              local_190 = local_14c;
              local_194 = *(undefined4 *)(p_Var7 + 0xc);
              std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::advance_to
                        ((ulong)&local_18c);
              std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
              do_assign<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
                        ((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)(p_Var7 + 0xc),
                         local_144,local_18c,auStack_148);
            }
            local_184 = local_144;
            local_180 = auStack_148;
            std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                      (auStack_188,&local_14c,&local_184,&local_180);
            std::string::~string(asStack_158);
            std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                      ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_164);
          }
          else {
            std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                      ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_164);
          }
        }
        else {
          std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
                    ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_164);
        }
      }
      std::string::~string((string *)&local_170);
      std::string::~string(asStack_17c);
      ref2::io::File::~File(aFStack_1a4);
    }
  }
  return;
}


