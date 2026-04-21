// Original: createNewInfo
// Cleaned: createNewInfo
// Address: 0x08237A90


/* dice::ref2::world::NetworkableInfoManager::createNewInfo(std::string const&) */

NetworkableInfo * __thiscall
dice::ref2::world::NetworkableInfoManager::createNewInfo
          (NetworkableInfoManager *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *pHVar5;
  NetworkableInfo *this_00;
  string *psVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *this_01;
  undefined4 local_64;
  NetworkableInfo *local_60;
  int local_5c [4];
  undefined4 local_4c;
  int local_48 [3];
  undefined4 local_3c;
  int local_38 [3];
  pair local_2c [28];
  
  this_01 = (Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *)
            (this + 0x18);
  uVar3 = calcStringHashValueNoCase(param_1);
  puVar8 = *(undefined4 **)(*(int *)(this + 0x18) + (uVar3 % *(uint *)(this + 0x1c)) * 4);
  do {
    if (puVar8 == (undefined4 *)0x0) {
      pHVar5 = (Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>
                *)0x0;
LAB_08237adf:
      if (pHVar5 == (Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>
                     *)0x0) {
        this_00 = operator_new(0x2c);
        NetworkableInfo::NetworkableInfo(this_00);
        if (this_00 != (NetworkableInfo *)0x0) {
          (**(code **)(*(int *)this_00 + 0xc))(this_00,param_1,puVar8,puVar8);
          uVar3 = calcStringHashValueNoCase(param_1);
          uVar3 = uVar3 % *(uint *)(this + 0x1c);
          cVar2 = Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>
                  ::exists(this_01,param_1,uVar3);
          if (cVar2 == '\0') {
            iVar4 = *(int *)(this + 0x18);
            puVar8 = operator_new(0xc);
            *puVar8 = *(undefined4 *)(*(int *)(this + 0x18) + uVar3 * 4);
            std::string::string((string *)(puVar8 + 1),param_1);
            puVar8[2] = this_00;
            *(undefined4 **)(iVar4 + uVar3 * 4) = puVar8;
          }
          uVar7 = *(undefined4 *)(this + 0x14);
          iVar4 = *(int *)this_00;
          *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
          (**(code **)(iVar4 + 0x18))(this_00,uVar7,param_1,param_1);
          this_00[4] = (NetworkableInfo)0x0;
          local_64 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
          puVar8 = &local_64;
          local_60 = this_00;
          std::
          _Rb_tree<int,std::pair<int_const,dice::ref2::io::INetworkableInfo*>,std::_Select1st<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>>
          ::insert_unique(local_2c);
          (**(code **)(*(int *)this + 0x24))(this,this_00,puVar8);
          psVar6 = (string *)(**(code **)(*io::mainConsole + 0x80))(io::mainConsole);
          if (*(int *)(*(int *)psVar6 + -0xc) == 0) {
            return this_00;
          }
          uVar7 = (**(code **)(*(int *)this_00 + 0x14))(this_00);
          std::string::string((string *)local_5c,psVar6);
          local_4c = uVar7;
          std::string::string((string *)local_48,(string *)local_5c);
          local_3c = local_4c;
          std::string::string((string *)local_38,(string *)local_48);
          std::
          _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
          ::insert_unique(local_2c);
          LOCK();
          piVar1 = (int *)(local_38[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_38[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_48[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_5c[0] + -4);
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (0 < iVar4) {
            return this_00;
          }
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          return this_00;
        }
        iVar4 = *(int *)this;
      }
      else {
        iVar4 = *(int *)this;
        this_01 = pHVar5;
      }
      (**(code **)(iVar4 + 0x24))(this,0,this_01,this_01);
      return (NetworkableInfo *)0x0;
    }
    iVar4 = std::string::compare((string *)(puVar8 + 1));
    if (iVar4 == 0) {
      pHVar5 = (Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>
                *)0x1;
      goto LAB_08237adf;
    }
    puVar8 = (undefined4 *)*puVar8;
  } while( true );
}

