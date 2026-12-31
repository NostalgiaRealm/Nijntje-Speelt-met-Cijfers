
/* ==== FUN_00425d98 @ 00425d98 ==== 
 * signature: undefined4 __register FUN_00425d98(int param_1)
 * body: 00425d98-00425db2
 */

undefined4 FUN_00425d98(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x14) == 0)) && (*(int *)(iVar1 + 0x6c) == 0)
     ) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


