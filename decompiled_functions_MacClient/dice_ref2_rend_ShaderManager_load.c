/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::load
 * Entry: 00230e3c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::load(std::string const&) */

undefined4 * __thiscall dice::ref2::rend::ShaderManager::load(ShaderManager *this,string *param_1)

{
  bool bVar1;
  ShaderManager *pSVar2;
  uint uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  int iVar6;
  char cVar9;
  undefined4 *puVar7;
  __map_do_transform *p_Var8;
  ulonglong uVar10;
  ShaderManager *local_40;
  string local_3c [4];
  uint local_38;
  string asStack_30 [48];
  
  puVar7 = (undefined4 *)0x0;
  __ZNKSt14__tree_deleterISt4pairIKSsN4dice4ref28SmartPtrINS4_4rend7IShaderEEEENSt18__map_do_transformISsS8_NS4_19NoCaseStringCompareESaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSQ_18__generic_iteratorILu7__bool80EEERKT_
            (&local_40,this + 8,param_1);
  if (local_40 != this + 0xc) {
    puVar7 = *(undefined4 **)(local_40 + 0x18);
  }
  if (puVar7 == (undefined4 *)0x0) {
    for (pSVar2 = *(ShaderManager **)(this + 0x28); pSVar2 != this + 0x24;
        pSVar2 = *(ShaderManager **)(pSVar2 + 4)) {
      pbVar5 = (byte *)(**(code **)(**(int **)(pSVar2 + 8) + 0x18))();
      iVar6 = std::string::find(param_1,':',0);
      uVar10 = (ulonglong)(LZCOUNT((uint)(*pbVar5 >> 7)) << 0x20) >> 0x25;
      if (uVar10 == 0) {
        uVar3 = *(uint *)(pbVar5 + 4);
      }
      else {
        uVar3 = *pbVar5 & 0x7f;
      }
      if ((uVar3 == 0) && (iVar6 == -1)) {
        puVar7 = (undefined4 *)
                 (**(code **)(**(int **)(pSVar2 + 8) + 0xc))(*(int **)(pSVar2 + 8),param_1);
LAB_00230fe8:
        if (puVar7 != (undefined4 *)0x0) break;
      }
      else {
        if (uVar10 == 0) {
          uVar10 = (ulonglong)*(uint *)(pbVar5 + 4);
        }
        else {
          uVar10 = (ulonglong)*pbVar5 & 0x7f;
        }
        if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
          uVar4 = (ulonglong)(byte)*param_1 & 0x7f;
        }
        else {
          uVar4 = (ulonglong)*(uint *)(param_1 + 4);
        }
        if ((uVar10 + 1 & 0xffffffff) <= uVar4) {
          std::operator+(local_3c,(char *)pbVar5);
          if (((ulonglong)(byte)local_3c[0] << 0x20) >> 0x27 == 0) {
            uVar10 = (ulonglong)(byte)local_3c[0] & 0x7f;
          }
          else {
            uVar10 = (ulonglong)local_38;
          }
          cVar9 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(local_3c,param_1,uVar10);
          if (cVar9 != '\0') {
            std::string::substr((ulong)asStack_30,(ulong)param_1);
            puVar7 = (undefined4 *)
                     (**(code **)(**(int **)(pSVar2 + 8) + 0xc))(*(int **)(pSVar2 + 8),asStack_30);
            std::string::~string(asStack_30);
          }
          std::string::~string(local_3c);
          goto LAB_00230fe8;
        }
      }
    }
  }
  bVar1 = puVar7 != (undefined4 *)0x0;
  if (!bVar1) {
    puVar7 = (undefined4 *)loadDefaultShader(this);
  }
  (**(code **)*puVar7)(puVar7);
  if (bVar1 && local_40 == this + 0xc) {
    p_Var8 = std::
             __tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
             ::
             find_or_insert<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>>
                       ((__tree_deleter<std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SmartPtr<dice::ref2::SmartPtr::rend::IShader>>,dice::ref2::SmartPtr::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                         *)(this + 8),param_1);
    if (*(int **)(p_Var8 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(p_Var8 + 0xc) + 4))();
      *(undefined4 *)(p_Var8 + 0xc) = 0;
    }
    *(undefined4 **)(p_Var8 + 0xc) = puVar7;
  }
  return puVar7;
}


