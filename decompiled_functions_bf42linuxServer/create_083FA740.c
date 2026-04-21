// Original: create
// Cleaned: create
// Address: 0x083FA740


/* dice::ref2::io::ControlMapManager::create(std::string const&) */

IControlMap * __thiscall
dice::ref2::io::ControlMapManager::create(ControlMapManager *this,string *param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  IControlMap *pIVar5;
  undefined4 *puVar6;
  IControlMap **ppIVar7;
  undefined4 local_3c;
  IControlMap *local_38;
  IControlMap *local_30;
  pair local_2c [28];
  
  uVar3 = calcStringHashValueNoCase(param_1);
  puVar6 = *(undefined4 **)(*(int *)(this + 0x18) + (uVar3 % *(uint *)(this + 0x1c)) * 4);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      iVar4 = 0;
LAB_083fa792:
      if (iVar4 == 0) {
        pIVar5 = (IControlMap *)
                 (**(code **)(*classManager + 0x28))(classManager,CID_ControlMap,IID_IControlMap,0);
        if (pIVar5 == (IControlMap *)0x0) {
          (**(code **)(*(int *)this + 0x28))(this,0,param_1,param_1);
          pIVar5 = (IControlMap *)0x0;
        }
        else {
          (**(code **)(*(int *)pIVar5 + 0xc))(pIVar5,param_1,puVar6,puVar6);
          uVar3 = calcStringHashValueNoCase(param_1);
          uVar3 = uVar3 % *(uint *)(this + 0x1c);
          cVar2 = Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>::
                  exists((Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>
                          *)(this + 0x18),param_1,uVar3);
          if (cVar2 == '\0') {
            iVar4 = *(int *)(this + 0x18);
            puVar6 = operator_new(0xc);
            *puVar6 = *(undefined4 *)(*(int *)(this + 0x18) + uVar3 * 4);
            std::string::string((string *)(puVar6 + 1),param_1);
            puVar6[2] = pIVar5;
            *(undefined4 **)(iVar4 + uVar3 * 4) = puVar6;
          }
          uVar1 = *(undefined4 *)(this + 0x14);
          iVar4 = *(int *)pIVar5;
          *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
          (**(code **)(iVar4 + 0x18))(pIVar5,uVar1,param_1,param_1);
          local_3c = (**(code **)(*(int *)pIVar5 + 0x14))(pIVar5);
          puVar6 = &local_3c;
          local_38 = pIVar5;
          std::
          _Rb_tree<int,std::pair<int_const,dice::ref2::io::IControlMap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::IControlMap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::IControlMap*>>>
          ::insert_unique(local_2c);
          (**(code **)(*(int *)this + 0x28))(this,pIVar5,puVar6);
        }
      }
      else {
        local_30 = (IControlMap *)0x0;
        ppIVar7 = &local_30;
        Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>::get
                  ((Hash<std::string,dice::ref2::io::IControlMap_const*,dice::ref2::StringHashFunc>
                    *)(this + 0x18),param_1,ppIVar7);
        (**(code **)(*(int *)this + 0x28))(this,local_30,ppIVar7,iVar4);
        pIVar5 = local_30;
      }
      return pIVar5;
    }
    iVar4 = std::string::compare((string *)(puVar6 + 1));
    if (iVar4 == 0) {
      iVar4 = 1;
      goto LAB_083fa792;
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}

