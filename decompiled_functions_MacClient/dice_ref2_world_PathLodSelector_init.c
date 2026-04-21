/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PathLodSelector::init
 * Entry: 000867dc
 * Naming: semantic
 */


/* dice::ref2::world::PathLodSelector::init(dice::ref2::world::IPathLodSelectorTemplate*) */

void __thiscall
dice::ref2::world::PathLodSelector::init(PathLodSelector *this,IPathLodSelectorTemplate *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  string *psVar4;
  longlong lVar3;
  int iVar5;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  string local_54 [4];
  uint local_50;
  string asStack_48 [72];
  
  lVar2 = (longlong)(int)this;
  psVar4 = (string *)(**(code **)(*(int *)param_1 + 0x20))(param_1);
  std::string::string(local_54,psVar4);
  while( true ) {
    if (((ulonglong)(byte)local_54[0] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)local_54[0] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)local_50;
    }
    if (uVar1 == 0) break;
    lVar3 = std::string::find(local_54,'/',0);
    if (lVar3 == 0) {
      std::string::do_replace(local_54,0,1,0,0,local_70);
      lVar3 = std::string::find(local_54,'/',0);
    }
    std::string::string(asStack_48,local_54,0,(ulong)lVar3);
    iVar5 = std::string::compare(asStack_48,"..");
    if (iVar5 == 0) {
      local_64 = local_64 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
      ::push_back(lVar2 + 4,&DAT_008f7770,local_64);
    }
    else {
      iVar5 = std::string::compare(asStack_48,"sibling");
      if (iVar5 == 0) {
        local_60 = local_60 & 0xffffff;
        std::
        __vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
        ::push_back(lVar2 + 4,&DAT_008f7774,local_60);
      }
      else {
        iVar5 = std::string::compare(asStack_48,"child");
        if (iVar5 == 0) {
          local_5c = local_5c & 0xffffff;
          std::
          __vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
          ::push_back(lVar2 + 4,&DAT_008f7778,local_5c);
        }
        else {
          local_58 = local_58 & 0xffffff;
          std::
          __vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
          ::push_back(lVar2 + 4,&DAT_008f777c,local_58);
          local_6c = local_6c & 0xffffff;
          std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                    (lVar2 + 0x10,asStack_48,local_6c);
        }
      }
    }
    std::string::do_replace(local_54,0,lVar3,0,0,local_68);
    std::string::~string(asStack_48);
  }
  std::string::~string(local_54);
  return;
}


