
/* ==== FUN_004055d0 @ 004055d0 ==== 
 * signature: PVOID __register FUN_004055d0(LPCVOID param_1)
 * body: 004055d0-004055f5
 */

PVOID FUN_004055d0(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION local_1c;
  
  VirtualQuery(param_1,&local_1c,0x1c);
  if (local_1c.State != 0x1000) {
    local_1c.AllocationBase = (PVOID)0x0;
  }
  return local_1c.AllocationBase;
}


