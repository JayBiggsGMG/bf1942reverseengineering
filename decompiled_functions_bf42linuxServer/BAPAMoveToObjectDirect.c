// Original: BAPAMoveToObjectDirect
// Cleaned: BAPAMoveToObjectDirect
// Address: 0x0854C430


/* dice::bf::ai::BAPAMoveToObjectDirect::BAPAMoveToObjectDirect(unsigned int, float, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToObjectDirect::BAPAMoveToObjectDirect
          (BAPAMoveToObjectDirect *this,uint param_1,float param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  
  BAPAMoveToObject::BAPAMoveToObject
            ((BAPAMoveToObject *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined ***)this = &PTR_execute_0870be88;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  piVar1 = informationManager;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObjectDirect_0870becc;
  if (((param_1 & 0xffff) == 0) ||
     (iVar2 = *piVar1 + (param_1 & 0xffff) * 8, (uint)*(ushort *)(iVar2 + -2) != param_1 >> 0x10)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + -8);
  }
  this[0x7c] = (BAPAMoveToObjectDirect)((byte)(*(uint *)(iVar2 + 0x10) >> 2) & 1);
  return;
}

