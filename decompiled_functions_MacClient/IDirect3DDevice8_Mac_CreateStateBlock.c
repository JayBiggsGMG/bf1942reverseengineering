/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateStateBlock
 * Entry: 0001ae1c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateStateBlock(_D3DSTATEBLOCKTYPE, unsigned long*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::CreateStateBlock(undefined8 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 3) {
    *param_3 = 1;
  }
  else {
    if (param_2 != 2) {
      return 0xffffffff8876086c;
    }
    *param_3 = 2;
  }
  return 0;
}


