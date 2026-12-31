
/* ==== FUN_00427470 @ 00427470 ==== 
 * signature: undefined4 __register FUN_00427470(int param_1)
 * body: 00427470-00427484
 */

undefined4 FUN_00427470(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


