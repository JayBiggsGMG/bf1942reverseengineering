// Original: peekFirstTask
// Cleaned: peekFirstTask
// Address: 0x0860D3D0


/* dice::bf::ai::Scheduler::peekFirstTask(bool, int) */

void __thiscall dice::bf::ai::Scheduler::peekFirstTask(Scheduler *this,bool param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x2594c37d;
  local_8 = 0x54b249ad;
  peekFirstTaskRecursive(this,*(Task **)this,(double *)&local_c,param_1,param_2);
  return;
}

