
/* ==== FUN_00458f18 @ 00458f18 ==== 
 * signature: undefined4 __register FUN_00458f18(int param_1)
 * body: 00458f18-00458f40
 */

undefined4 FUN_00458f18(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(int *)(iVar1 + 8) != 0) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x2c) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))(), (char)iVar1 == '\0')) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


