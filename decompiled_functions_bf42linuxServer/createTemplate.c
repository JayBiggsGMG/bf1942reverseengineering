// Original: createTemplate
// Cleaned: createTemplate
// Address: 0x081DCAA0


/* dice::ref2::world::ObjectTemplateManager::createTemplate(unsigned int, std::string const&) */

int * __thiscall
dice::ref2::world::ObjectTemplateManager::createTemplate
          (ObjectTemplateManager *this,uint param_1,string *param_2)

{
  int *piVar1;
  char *__s2;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  string *psVar7;
  undefined4 *puVar8;
  ObjectTemplateManager *pOVar9;
  int *piVar10;
  int *piVar11;
  int local_16c;
  int *local_168 [3];
  int *local_15c [4];
  int local_14c;
  int *local_148 [3];
  int local_13c [75];
  
  uVar4 = calcStringHashValueNoCase(param_2);
  puVar8 = *(undefined4 **)(*(int *)(this + 0x34) + (uVar4 % *(uint *)(this + 0x38)) * 4);
  do {
    if (puVar8 == (undefined4 *)0x0) {
      bVar2 = false;
LAB_081dcb20:
      if (bVar2) {
        iVar5 = *(int *)this;
      }
      else {
        piVar6 = (int *)(**(code **)(*classManager + 0x28))
                                  (classManager,param_1,IID_IObjectTemplate,0);
        if (piVar6 != (int *)0x0) {
          piVar10 = piVar6;
          piVar11 = piVar6;
          (**(code **)(*piVar6 + 0x10))(piVar6,param_2,piVar6,piVar6);
          pOVar9 = *(ObjectTemplateManager **)(this + 0x20);
          (**(code **)(*piVar6 + 0x18))(piVar6,pOVar9);
          *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
          psVar7 = (string *)(**(code **)(*io::mainConsole + 0x80))(io::mainConsole);
          if (*(int *)(*(int *)psVar7 + -0xc) != 0) {
            pOVar9 = this + 0x14;
            iVar5 = (**(code **)(*piVar6 + 0x1c))(piVar6);
            std::string::string((string *)local_13c,psVar7);
            local_14c = iVar5;
            std::string::string((string *)local_148,(string *)local_13c);
            local_16c = local_14c;
            std::string::string((string *)local_168,(string *)local_148);
            piVar10 = &local_16c;
            std::
            _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
            ::insert_unique((pair *)local_15c);
            LOCK();
            piVar1 = local_168[0] + -1;
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              pOVar9 = (ObjectTemplateManager *)&local_14c;
              piVar11 = local_168[0];
              std::string::_Rep::_M_destroy((allocator *)(local_168[0] + -3));
              piVar10 = local_168[0];
            }
            LOCK();
            piVar1 = local_148[0] + -1;
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              pOVar9 = (ObjectTemplateManager *)&local_14c;
              piVar11 = local_148[0];
              std::string::_Rep::_M_destroy((allocator *)(local_148[0] + -3));
              piVar10 = local_148[0];
            }
            LOCK();
            piVar1 = (int *)(local_13c[0] + -4);
            iVar5 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar5 < 1) {
              pOVar9 = (ObjectTemplateManager *)&local_14c;
              piVar11 = (int *)0xffffffff;
              piVar10 = (int *)0xffffffff;
              std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
            }
          }
          (**(code **)(*piVar6 + 0x1c))(piVar6,pOVar9,piVar10,piVar11);
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
          ::insert_unique((pair *)local_15c);
          uVar4 = calcStringHashValueNoCase(param_2);
          uVar4 = uVar4 % *(uint *)(this + 0x38);
          cVar3 = Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
                  ::exists((Hash<std::string,dice::ref2::world::IObjectTemplate_const*,dice::ref2::StringHashNoCaseHashFunc>
                            *)(this + 0x34),param_2,uVar4);
          if (cVar3 == '\0') {
            iVar5 = *(int *)(this + 0x34);
            puVar8 = operator_new(0xc);
            *puVar8 = *(undefined4 *)(*(int *)(this + 0x34) + uVar4 * 4);
            std::string::string((string *)(puVar8 + 1),param_2);
            puVar8[2] = piVar6;
            *(undefined4 **)(iVar5 + uVar4 * 4) = puVar8;
          }
          local_14c = *(int *)(this + 0x24);
          local_15c[0] = (int *)std::
                                __simple_alloc<std::_List_node<dice::ref2::world::IObjectTemplate_const*>,std::__default_alloc_template<true,0>>
                                ::allocate(1);
          if (local_15c[0] != (int *)0xfffffff8) {
            local_15c[0][2] = (int)piVar6;
          }
          *local_15c[0] = local_14c;
          local_15c[0][1] = *(int *)(local_14c + 4);
          **(int **)(local_14c + 4) = (int)local_15c[0];
          *(int **)(local_14c + 4) = local_15c[0];
          (**(code **)(*(int *)this + 0x44))(this,piVar6,local_14c,local_14c);
          return piVar6;
        }
        iVar5 = *(int *)this;
      }
      (**(code **)(iVar5 + 0x44))(this,0);
      return (int *)0x0;
    }
    *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)param_2;
    *(undefined1 *)(puVar8[1] + *(int *)(puVar8[1] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar5 = strcasecmp((char *)puVar8[1],__s2);
    if (iVar5 == 0) {
      bVar2 = true;
      goto LAB_081dcb20;
    }
    puVar8 = (undefined4 *)*puVar8;
  } while( true );
}

