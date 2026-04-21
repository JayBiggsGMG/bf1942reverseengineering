/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::addFavorite
 * Entry: 004bd990
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::addFavorite() */

undefined1 __thiscall dice::bf::menu::InternetMenu::addFavorite(InternetMenu *this)

{
  string *psVar1;
  string *this_00;
  int iVar2;
  undefined1 uVar3;
  __base_value_compare *p_Var4;
  int iVar5;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  InternetMenu *local_b8;
  InternetMenu *local_b4;
  InternetMenu *local_b0;
  InternetMenu *local_ac;
  InternetMenu *local_a8;
  InternetMenu *local_a4;
  InternetMenu *local_a0;
  InternetMenu *local_9c;
  uint local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  InternetMenu *local_88;
  InternetMenu *local_84;
  __base_value_compare *local_80;
  InternetMenu *local_7c;
  __base_value_compare *local_78;
  string local_74 [4];
  uint local_70;
  string local_68;
  char acStack_67 [7];
  char *local_60;
  string asStack_58 [12];
  int local_4c;
  
  meme::BfListBoxData::getActiveCellData((int)local_74);
  meme::BfListBoxData::getActiveCellData((int)&local_68);
  if (-1 < (longlong)(-(((ulonglong)(byte)local_74[0] << 0x20) >> 0x27) << 0x20)) {
    local_70 = (byte)local_74[0] & 0x7f;
  }
  local_98 = local_70;
  if (local_70 == 0) {
    std::string::~string(&local_68);
    std::string::~string(local_74);
    uVar3 = 1;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
      local_90 = local_60;
    }
    else {
      local_60 = acStack_67;
      local_94 = local_60;
    }
    local_8c = local_60;
    local_bc = _atoi(local_60);
    std::string::string(asStack_58,local_74);
    local_4c = local_bc;
    __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
              (&local_b0,this + 0x170,asStack_58);
    local_b8 = this + 0x174;
    local_a8 = local_b8;
    local_a0 = local_b8;
    local_88 = local_b8;
    if (local_b0 == this + 0x174) {
      __ZNKSt14__tree_deleterISt4pairIKS0_ISsiEmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE4findIS2_EENSK_18__generic_iteratorILu7__bool80EEERKT_
                (&local_ac,this + 0x17c,asStack_58);
      local_b4 = this + 0x180;
      local_a4 = local_b4;
      local_9c = local_b4;
      local_84 = local_b4;
      if (local_ac == this + 0x180) {
        std::string::~string(asStack_58);
        std::string::~string(&local_68);
        std::string::~string(local_74);
        uVar3 = 0;
      }
      else {
        local_80 = std::
                   __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                   ::find_or_insert<std::pair<std::string,int>const,unsigned_long>
                             ((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                               *)(this + 0x170),(pair *)asStack_58);
        p_Var4 = local_80 + 0x10;
        this_00 = operator_new(0x104);
        if (this_00 != (string *)0x0) {
          local_7c = local_ac + 0xc;
          psVar1 = *(string **)(local_ac + 0x1c);
          std::string::string(this_00,psVar1);
          std::string::string(this_00 + 0xc,psVar1 + 0xc);
          std::string::string(this_00 + 0x18,psVar1 + 0x18);
          *(undefined4 *)(this_00 + 0x24) = *(undefined4 *)(psVar1 + 0x24);
          std::string::string(this_00 + 0x28,psVar1 + 0x28);
          std::string::string(this_00 + 0x34,psVar1 + 0x34);
          std::string::string(this_00 + 0x40,psVar1 + 0x40);
          std::string::string(this_00 + 0x4c,psVar1 + 0x4c);
          std::string::string(this_00 + 0x58,psVar1 + 0x58);
          std::string::string(this_00 + 100,psVar1 + 100);
          std::string::string(this_00 + 0x70,psVar1 + 0x70);
          std::string::string(this_00 + 0x7c,psVar1 + 0x7c);
          std::string::string(this_00 + 0x88,psVar1 + 0x88);
          std::string::string(this_00 + 0x94,psVar1 + 0x94);
          std::string::string(this_00 + 0xa0,psVar1 + 0xa0);
          std::string::string(this_00 + 0xac,psVar1 + 0xac);
          std::string::string(this_00 + 0xb8,psVar1 + 0xb8);
          std::string::string(this_00 + 0xc4,psVar1 + 0xc4);
          std::string::string(this_00 + 0xd0,psVar1 + 0xd0);
          std::string::string(this_00 + 0xdc,psVar1 + 0xdc);
          std::string::string(this_00 + 0xe8,psVar1 + 0xe8);
          std::string::string(this_00 + 0xf4,psVar1 + 0xf4);
          *(undefined4 *)(this_00 + 0x100) = *(undefined4 *)(psVar1 + 0x100);
        }
        *(string **)p_Var4 = this_00;
        saveFavoriteServers(this);
        iVar2 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0xc));
        local_78 = std::
                   __tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                   ::find_or_insert<std::pair<std::string,int>const,unsigned_long>
                             ((__tree_deleter<std::pair<std::pair<std::string,int>const,unsigned_long>,std::__base_value_compare<std::pair<std::string,int>const,unsigned_long,std::less<std::pair<std::string,int>const>>,std::allocator<std::__base_value_compare>>
                               *)(this + 0x170),(pair *)asStack_58);
        BfMultiplayerLobby::getServerColor
                  (multiplayerLobby,*(MenuServer **)(local_78 + 0x10),&local_cc,&local_c8,&local_c4,
                   &local_c0);
        for (iVar5 = 6; iVar5 < *(int *)(*(int *)(this + 0xc) + 0x5c); iVar5 = iVar5 + 1) {
          meme::BfListBoxData::setColor
                    (*(BfListBoxData **)(this + 0xc),iVar5,iVar2,local_cc,local_c8,local_c4,local_c0
                    );
        }
        this[0x16d] = (InternetMenu)0x0;
        std::string::~string(asStack_58);
        std::string::~string(&local_68);
        std::string::~string(local_74);
        uVar3 = 1;
      }
    }
    else {
      std::string::~string(asStack_58);
      std::string::~string(&local_68);
      std::string::~string(local_74);
      uVar3 = 0;
    }
  }
  return uVar3;
}


