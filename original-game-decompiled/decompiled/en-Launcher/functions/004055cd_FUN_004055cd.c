
/* ==== FUN_004055cd @ 004055cd ==== 
 * signature: PVOID __register FUN_004055cd(LPCVOID param_1)
 * body: 004055cd-004055cf
 */

PVOID FUN_004055cd(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION _Stack_1c;
  
  VirtualQuery(param_1,&_Stack_1c,0x1c);
  if (_Stack_1c.State != 0x1000) {
    _Stack_1c.AllocationBase = (PVOID)0x0;
  }
  return _Stack_1c.AllocationBase;
}


