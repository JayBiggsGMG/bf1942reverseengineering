/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Module::init
 * Entry: 00395b34
 * Naming: semantic
 */


/* dice::ref2::Module::init() */

undefined8 dice::ref2::Module::init(void)

{
  undefined4 *puVar1;
  MemoryPool *pMVar2;
  Profiler *pPVar3;
  uint uVar4;
  uint uVar5;
  string asStack_20 [32];
  
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00a5ce24);
  _g_mainThreadId = _GetCurrentThreadId();
  memoryChunks = operator_new__(0x20);
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 6;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))(pMVar2,puVar1[2],(longlong)(int)puVar1[2] * 90000,0);
  }
  *memoryChunks = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0xc;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))(pMVar2,puVar1[2],(longlong)(int)puVar1[2] * 400000,0);
  }
  memoryChunks[1] = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0x14;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))(pMVar2,puVar1[2],(longlong)(int)puVar1[2] * 50000,0);
  }
  memoryChunks[2] = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0x20;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))(pMVar2,puVar1[2],(longlong)(int)puVar1[2] * 130000,0);
  }
  memoryChunks[3] = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0x40;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))(pMVar2,puVar1[2],(longlong)(int)puVar1[2] * 80000,0);
  }
  memoryChunks[4] = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0x60;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))
              (pMVar2,(ulonglong)(uint)puVar1[2],(ulonglong)(uint)puVar1[2] * 30000,0);
  }
  memoryChunks[5] = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0x80;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))
              (pMVar2,(ulonglong)(uint)puVar1[2],(ulonglong)(uint)puVar1[2] * 6000,0);
  }
  memoryChunks[6] = puVar1;
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1[2] = 0x100;
    pMVar2 = operator_new(0x30);
    if (pMVar2 != (MemoryPool *)0x0) {
      MemoryPool::MemoryPool(pMVar2);
    }
    *puVar1 = pMVar2;
    (**(code **)(*(int *)pMVar2 + 0x1c))
              (pMVar2,(ulonglong)(uint)puVar1[2],(ulonglong)(uint)puVar1[2] * 15000,0);
  }
  memoryChunks[7] = puVar1;
  memoryChunksSz = 8;
  pPVar3 = operator_new(0x152c);
  if (pPVar3 != (Profiler *)0x0) {
    Profiler::Profiler(pPVar3,0);
  }
  profiler = pPVar3;
  std::string::string(asStack_20,"MainThread");
  uVar4 = _GetCurrentThreadId();
  uVar5 = _GetCurrentThread_Win32();
  Profiler::registerThread(profiler,uVar5,uVar4,asStack_20);
  std::string::~string(asStack_20);
  return 1;
}


