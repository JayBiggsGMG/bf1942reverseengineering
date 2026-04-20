/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::LoadedSampleData::LoadedSampleData
 * Entry: 0083a238
 * Naming: semantic
 */


/* dice::mills::pc::LoadedSampleData::LoadedSampleData(unsigned char*, tWAVEFORMATEX&, int,
   std::string) */

void __thiscall
dice::mills::pc::LoadedSampleData::LoadedSampleData
          (LoadedSampleData *this,undefined4 param_1,int param_2,uint param_3,string *param_5)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)this = *(undefined4 *)(param_2 + 4);
  *(uint *)(this + 0x10) = param_3;
  *(int *)(this + 0x14) =
       (int)((ulonglong)param_3 /
            ((ulonglong)
             ((longlong)(int)(uint)*(ushort *)(param_2 + 0xe) *
              (longlong)(int)(*(int *)(param_2 + 4) * (uint)*(ushort *)(param_2 + 2)) << 0x20) >>
            0x23));
  *(uint *)(this + 4) = (uint)*(ushort *)(param_2 + 2);
  std::string::assign((string *)(this + 0x18),param_5);
  return;
}


