/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::ghostObject
 * Entry: 003df8e0
 * Naming: semantic
 */


/* dice::bf::GhostManager::ghostObject(dice::ref2::io::NetworkableDescriptor*, float, __bool8) */

void dice::bf::GhostManager::ghostObject
               (double param_1_00,int param_1,int param_3,undefined8 param_4,char param_5)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar5;
  char cVar7;
  undefined8 uVar4;
  ushort *puVar6;
  double dVar8;
  ushort local_27e;
  int local_27c;
  int local_278 [2];
  ushort local_270;
  ushort *local_26c;
  ushort local_268;
  ushort *local_264;
  pair apStack_260 [8];
  pair apStack_258 [8];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [16];
  Debug aDStack_1f8 [32];
  ostream aoStack_1d8 [120];
  Debug aDStack_160 [32];
  ostream aoStack_140 [120];
  Debug aDStack_c8 [200];
  
  uVar1 = *(ushort *)(*(int *)**(undefined4 **)(param_3 + 0xc) + 4);
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::find<unsigned_short>((ushort *)&local_27c);
  if (local_27c == param_1 + 0x24) {
    if (GhostObject::mMemoryPool == (int *)0x0) {
      std::string::string(asStack_250,"");
      std::string::string(asStack_244,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f8,4,asStack_250,0,asStack_244);
      std::operator<<(aoStack_1d8,"mem err");
      ref2::Debug::~Debug(aDStack_1f8);
      std::string::~string(asStack_244);
      std::string::~string(asStack_250);
    }
    puVar5 = (ushort *)(**(code **)(*GhostObject::mMemoryPool + 0xc))(GhostObject::mMemoryPool,0x58)
    ;
    if (puVar5 != (ushort *)0x0) {
      puVar5[0x1e] = 0;
      puVar5[0x1f] = 0;
    }
    *(undefined1 *)((int)puVar5 + 0x55) = 0;
    if (*(char *)(param_1 + 0x68) == '\0') {
      *(undefined1 *)(param_1 + 0x68) = 1;
      for (local_27e = 0; local_27e < 0x3ff; local_27e = local_27e + 1) {
        std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::push
                  ((queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>
                    *)(param_1 + 0x50),&local_27e);
      }
    }
    cVar7 = std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::
            empty((queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>> *
                  )(param_1 + 0x50));
    if (cVar7 != '\0') {
      std::string::string(asStack_220,"");
      std::string::string(asStack_214,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_220,0,asStack_214);
      ref2::formatString((char *)asStack_208,"Out of ghost ids");
      uVar4 = ref2::Debug::stream(aDStack_c8);
      std::operator<<(uVar4,asStack_208);
      std::string::~string(asStack_208);
      ref2::Debug::~Debug(aDStack_c8);
      std::string::~string(asStack_214);
      std::string::~string(asStack_220);
    }
    puVar6 = (ushort *)
             std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::
             front((queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>
                    *)(param_1 + 0x50));
    local_27e = *puVar6;
    std::queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>>::pop
              ((queue<unsigned_short,std::deque<unsigned_short,std::allocator<unsigned_short>>> *)
               (param_1 + 0x50));
    *puVar5 = local_27e;
    puVar5[4] = uVar1;
    puVar5[2] = 0;
    puVar5[3] = 1;
    *(float *)(puVar5 + 0x24) = 10000.0;
    *(float *)(puVar5 + 0x26) = 0.0;
    *(int *)(puVar5 + 0x20) = param_3;
    iVar2 = *(int *)(param_3 + 0x10);
    if (0xc < iVar2) {
      std::string::string(asStack_238,"");
      std::string::string(asStack_22c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_160,4,asStack_238,0,asStack_22c);
      std::operator<<(aoStack_140,"To many statemasks");
      ref2::Debug::~Debug(aDStack_160);
      std::string::~string(asStack_22c);
      std::string::~string(asStack_238);
    }
    *(int *)(puVar5 + 0x1e) = iVar2;
    puVar5[6] = 0xffff;
    puVar5[7] = 0xffff;
    puVar5[8] = 0xffff;
    puVar5[9] = 0xffff;
    puVar5[10] = 0xffff;
    puVar5[0xb] = 0xffff;
    puVar5[0xc] = 0xffff;
    puVar5[0xd] = 0xffff;
    puVar5[0xe] = 0xffff;
    puVar5[0xf] = 0xffff;
    puVar5[0x10] = 0xffff;
    puVar5[0x11] = 0xffff;
    puVar5[0x12] = 0xffff;
    puVar5[0x13] = 0xffff;
    puVar5[0x14] = 0xffff;
    puVar5[0x15] = 0xffff;
    puVar5[0x16] = 0xffff;
    puVar5[0x17] = 0xffff;
    puVar5[0x18] = 0xffff;
    puVar5[0x19] = 0xffff;
    puVar5[0x1a] = 0xffff;
    puVar5[0x1b] = 0xffff;
    puVar5[0x1c] = 0xffff;
    puVar5[0x1d] = 0xffff;
    *(bool *)(puVar5 + 0x22) = param_1_00 < 0.0;
    *(undefined1 *)(puVar5 + 0x2a) = 1;
    if (((*(int *)(*(int *)**(undefined4 **)(param_3 + 0xc) + 0x18) != 0) &&
        (std::
         __tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
         find<unsigned_short>((ushort *)local_278), local_278[0] == param_1 + 0xec)) &&
       ((piVar3 = *(int **)(*(int *)**(undefined4 **)(param_3 + 0xc) + 8), piVar3 == (int *)0x0 ||
        (cVar7 = (**(code **)(*piVar3 + 0x38))(), cVar7 == '\0')))) {
      *(undefined1 *)(puVar5 + 0x2a) = 0;
    }
    local_270 = *puVar5;
    local_26c = puVar5;
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::insert_one(apStack_260);
    local_268 = uVar1;
    local_264 = puVar5;
    std::
    __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
    ::insert_one(apStack_258);
  }
  else {
    iVar2 = *(int *)(local_27c + 0x10);
    *(undefined4 *)(iVar2 + 4) = 1;
    if (param_5 == '\0') {
      *(float *)(iVar2 + 0x48) = (float)param_1_00;
    }
    else {
      dVar8 = (double)*(float *)(iVar2 + 0x48);
      if (10000.0 <= dVar8) {
        *(float *)(iVar2 + 0x48) = (float)param_1_00;
      }
      else {
        if (param_1_00 < dVar8) {
          param_1_00 = dVar8;
        }
        *(float *)(iVar2 + 0x48) = (float)param_1_00;
      }
    }
  }
  return;
}


