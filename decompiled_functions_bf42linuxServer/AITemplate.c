// Original: AITemplate
// Cleaned: AITemplate
// Address: 0x085E4350


/* dice::bf::ai::AITemplate::AITemplate(int, float, float, float, bool, std::string const&) */

void __thiscall
dice::bf::ai::AITemplate::AITemplate
          (AITemplate *this,int param_1,float param_2,float param_3,float param_4,bool param_5,
          string *param_6)

{
  *(int *)(this + 8) = param_1;
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x10) = param_3;
  *(float *)(this + 0x14) = param_4;
  this[0x18] = (AITemplate)param_5;
  this[0x19] = (AITemplate)0x0;
  this[0x1a] = (AITemplate)0x0;
  std::string::string((string *)(this + 0x1c),param_6);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}

