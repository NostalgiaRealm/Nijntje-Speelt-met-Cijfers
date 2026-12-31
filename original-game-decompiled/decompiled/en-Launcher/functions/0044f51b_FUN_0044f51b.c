
/* ==== FUN_0044f51b @ 0044f51b ==== 
 * signature: undefined4 __register FUN_0044f51b(int param_1)
 * body: 0044f51b-0044f53a
 */

undefined4 FUN_0044f51b(int param_1)

{
  bool in_ZF;
  
  if (((in_ZF) && (*(int *)(*(int *)(param_1 + 0x208) + 0x10) == 0)) &&
     (param_1 = *(int *)(param_1 + 0x20c), *(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


