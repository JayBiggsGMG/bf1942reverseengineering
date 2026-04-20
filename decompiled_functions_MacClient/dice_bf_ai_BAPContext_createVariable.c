/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPContext::createVariable<float>
 * Entry: 008deb00
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<float>* dice::bf::ai::BAPContext::createVariable<float>(float const&,
   char*) */

BAPVariable * __thiscall
dice::bf::ai::BAPContext::createVariable<float>(BAPContext *this,float *param_1,char *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  BAPVariable *local_e0;
  undefined1 auStack_dc [4];
  BAPContext *local_d8;
  string asStack_d4 [12];
  string asStack_c8 [16];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  if (BAPVariable<float>::s_pool == 0x10) {
    if (DAT_0097bfc0 == (undefined4 *)0x0) {
      if (DAT_0097bfb8 == DAT_0097bfb4) {
        local_e0 = (BAPVariable *)0x0;
      }
      else {
        DAT_0097bfb8 = DAT_0097bfb8 + 1;
        puVar3 = operator_new(DAT_0097bfb0 * 0x14 + 4);
        DAT_0097bfc0 = puVar3 + 6;
        *puVar3 = DAT_0097bfbc;
        iVar2 = 0x28;
        DAT_0097bfc4 = DAT_0097bfc0;
        DAT_0097bfbc = puVar3;
        for (uVar5 = 2; uVar5 < DAT_0097bfb0; uVar5 = uVar5 + 1) {
          puVar4 = (undefined4 *)((int)puVar3 + iVar2 + 4);
          *DAT_0097bfc4 = puVar4;
          iVar2 = iVar2 + 0x14;
          DAT_0097bfc4 = puVar4;
        }
        local_e0 = (BAPVariable *)(puVar3 + 2);
        *DAT_0097bfc4 = 0;
      }
    }
    else {
      local_e0 = (BAPVariable *)(DAT_0097bfc0 + 1);
      DAT_0097bfc0 = (undefined4 *)*DAT_0097bfc0;
    }
  }
  else {
    local_e0 = operator_new(0x10);
  }
  if (local_e0 == (BAPVariable *)0x0) {
    std::string::string(asStack_d4,"");
    std::string::string(asStack_c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d4,0,asStack_c8);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c8);
    std::string::~string(asStack_d4);
  }
  else {
    fVar1 = *param_1;
    *(undefined ***)local_e0 = &PTR__BAPVariable_00972568;
    *(BAPContext **)(local_e0 + 4) = this;
    *(float *)(local_e0 + 8) = fVar1;
    *(char **)(local_e0 + 0xc) = param_2;
  }
  local_d8 = this + 4;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_dc,this,&local_d8,&local_e0);
  return local_e0;
}


