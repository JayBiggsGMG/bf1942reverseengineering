/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::updateFontsResolution
 * Entry: 004a3dcc
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::updateFontsResolution() */

void __thiscall dice::bf::menu::VideoOptions::updateFontsResolution(VideoOptions *this)

{
  uint uVar1;
  int iVar2;
  __base_value_compare *p_Var3;
  byte *pbVar4;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  undefined1 uStack_16d;
  undefined1 local_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  undefined1 local_168;
  undefined1 uStack_167;
  undefined1 uStack_166;
  undefined1 uStack_165;
  byte *local_164;
  byte *local_d8;
  int local_d4;
  undefined4 local_d0;
  allocator aaStack_cc [12];
  string asStack_c0 [12];
  string asStack_b4 [12];
  string asStack_a8 [12];
  string asStack_9c [12];
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  local_d8 = (byte *)0x0;
  local_d4 = 0;
  local_d0 = 0;
  std::string::string(asStack_c0,"standard6.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_c0,(uint)CONCAT21(CONCAT11(uStack_16f,uStack_16e),uStack_16d));
  std::string::~string(asStack_c0);
  std::string::string(asStack_b4,"standard6 - Latin.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_b4,(uint)CONCAT21(CONCAT11(uStack_16e,uStack_16d),local_16c));
  std::string::~string(asStack_b4);
  std::string::string(asStack_a8,"Trebuchet MS11.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_a8,(uint)CONCAT21(CONCAT11(uStack_16d,local_16c),uStack_16b));
  std::string::~string(asStack_a8);
  std::string::string(asStack_9c,"Trebuchet MS11 - Latin.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_9c,(uint)CONCAT21(CONCAT11(local_16c,uStack_16b),uStack_16a));
  std::string::~string(asStack_9c);
  std::string::string(asStack_90,"Trebuchet MS14.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_90,(uint)CONCAT21(CONCAT11(uStack_16b,uStack_16a),uStack_169));
  std::string::~string(asStack_90);
  std::string::string(asStack_84,"Trebuchet MS14 - Latin.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_84,(uint)CONCAT21(CONCAT11(uStack_16a,uStack_169),local_168));
  std::string::~string(asStack_84);
  std::string::string(asStack_78,"Trebuchet MS18.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_78,(uint)CONCAT21(CONCAT11(uStack_169,local_168),uStack_167));
  std::string::~string(asStack_78);
  std::string::string(asStack_6c,"Trebuchet MS18 - Latin.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_6c,(uint)CONCAT21(CONCAT11(local_168,uStack_167),uStack_166));
  std::string::~string(asStack_6c);
  std::string::string(asStack_60,"Trebuchet MS8.dif");
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (&local_d8,asStack_60,(uint)CONCAT21(CONCAT11(uStack_167,uStack_166),uStack_165));
  std::string::~string(asStack_60);
  uVar1 = *(uint *)(this + 4);
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::__tree_deleter(aaStack_cc,(allocator *)(uVar1 + 0x60));
  __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE4copyERKS9_
            (aaStack_cc,(ulonglong)uVar1 + 0x58);
  local_164 = local_d8;
  while( true ) {
    if ((ulonglong)(LZCOUNT(local_d8 + (local_d4 * 0xc - (int)local_164)) << 0x20) >> 0x25 != 0)
    break;
    if ((longlong)(-(((ulonglong)*local_164 << 0x20) >> 0x27) << 0x20) < 0) {
      pbVar4 = *(byte **)(local_164 + 8);
    }
    else {
      pbVar4 = local_164 + 1;
    }
    std::string::string(asStack_54,(char *)pbVar4);
    p_Var3 = std::
             __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
             ::find_or_insert<std::string,unsigned_long>
                       ((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                         *)aaStack_cc,asStack_54);
    iVar2 = *(int *)(p_Var3 + 0xc);
    std::string::~string(asStack_54);
    if (iVar2 != 0) {
      font::DifFont::setResolution(*(DifFont **)(iVar2 + 0x18),*(undefined4 *)(this + 0x30),0);
    }
    local_164 = local_164 + 0xc;
  }
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)aaStack_cc);
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_d8);
  return;
}


