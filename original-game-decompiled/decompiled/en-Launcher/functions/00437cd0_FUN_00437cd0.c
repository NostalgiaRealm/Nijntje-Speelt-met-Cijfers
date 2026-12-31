
/* ==== FUN_00437cd0 @ 00437cd0 ==== 
 * signature: undefined4 __register FUN_00437cd0(int param_1, int * param_2)
 * body: 00437cd0-00437d00
 */

undefined4 FUN_00437cd0(int param_1,int *param_2)

{
  int iVar1;
  
  if (((*(byte *)(param_1 + 0x50) & 4) != 0) &&
     ((((iVar1 = *param_2, iVar1 == 0x204 || (iVar1 == 0x205)) || (iVar1 == 0x200)) ||
      (iVar1 == 0x206)))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


