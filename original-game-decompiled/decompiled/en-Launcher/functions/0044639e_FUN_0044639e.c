
/* ==== FUN_0044639e @ 0044639e ==== 
 * signature: undefined4 __register FUN_0044639e(int param_1)
 * body: 0044639e-0044639f
 */

undefined4 FUN_0044639e(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442e7c(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (*(short *)(iVar2 + 0x84) == *(short *)(*(int *)(param_1 + 0x18) + 0x60)) {
      return CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),*(short *)(iVar2 + 0x84)) >> 8),1
                     );
    }
  }
  return 0;
}


