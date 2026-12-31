
/* ==== FUN_004169ec @ 004169ec ==== 
 * signature: undefined4 __register FUN_004169ec(LPCVOID param_1, PVOID param_2)
 * body: 004169ec-00416a0a
 */

undefined4 FUN_004169ec(LPCVOID param_1,PVOID param_2)

{
  if (param_2 != (PVOID)0x0) {
    param_1 = FUN_004055d0(param_1);
    if (param_2 != param_1) {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


