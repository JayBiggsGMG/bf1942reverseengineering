/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableBase::operator.new
 * Entry: 008c42e8
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableBase::operator new(unsigned long) */

void * __thiscall
dice::ref2::world::NetworkableBase::operator_new(NetworkableBase *this,ulong param_1)

{
  void *pvVar1;
  
  if (this < g_memBlockSize) {
    pvVar1 = (void *)(**(code **)(*mMemoryPool + 0xc))(mMemoryPool,this);
  }
  else {
    pvVar1 = (void *)Malloc::malloc((uint)this);
  }
  return pvVar1;
}


