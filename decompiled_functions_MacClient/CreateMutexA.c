/*
 * Program: Battlefield 1942
 * Function: _CreateMutexA
 * Entry: 00029d68
 * Naming: semantic
 */


MutexHANDLE * _CreateMutexA(int param_1,ulonglong param_2,int param_3)

{
  MutexHANDLE *pMVar1;
  
  if (param_1 == 0) {
    if (param_3 == 0) {
      pMVar1 = operator_new(0x1c);
      if (pMVar1 != (MutexHANDLE *)0x0) {
        MutexHANDLE::MutexHANDLE(pMVar1,((-param_2 | param_2) << 0x20) >> 0x3f);
      }
    }
    else {
      pMVar1 = (MutexHANDLE *)0x0;
    }
  }
  else {
    pMVar1 = (MutexHANDLE *)0x0;
  }
  return pMVar1;
}


